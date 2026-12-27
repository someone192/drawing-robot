#include <AccelStepper.h>
#include <ESP32Servo.h>
#include <HardwareSerial.h>
#include <WiFi.h>
#include "esp_bt.h"

#define STEP_PIN_B 18 //2
#define DIR_PIN_B 19 //5
#define STEP_PIN_A 33 //2
#define DIR_PIN_A 27 //5
#define SP 12
#define RX_PIN 16
#define TX_PIN 17

//HardwareSerial Serial2(2);

const float STEPS_PER_MM = 5.0;  // 200 шагов / 40 мм = 5 шагов/мм (для шкива с 20 зубьями)
const float MAX_SPEED = 300.0;  // Максимальная скорость (шагов/сек)
const float ACCELERATION = 120.0;

Servo myservo;
AccelStepper stepper_a(1, STEP_PIN_A, DIR_PIN_A);
AccelStepper stepper_b(1, STEP_PIN_B, DIR_PIN_B);

void setup() {
  // put your setup code here, to run once:
  pinMode(STEP_PIN_A, OUTPUT);
  pinMode(DIR_PIN_A, OUTPUT);
  pinMode(STEP_PIN_B, OUTPUT);
  pinMode(DIR_PIN_B, OUTPUT);

  myservo.attach(SP);

  stepper_a.setMaxSpeed(MAX_SPEED);
  stepper_b.setMaxSpeed(MAX_SPEED);
  stepper_a.setAcceleration(ACCELERATION);
  stepper_b.setAcceleration(ACCELERATION);

  WiFi.disconnect(true);
  WiFi.mode(WIFI_OFF); //! Выключение беспроводной связи
  btStop();
  
  Serial.begin(115200);
  Serial.println("Wi-Fi и Bluetooth выключены.");
  Serial2.begin(9600, SERIAL_8N1, RX_PIN, TX_PIN);
  Serial.println("\n=== ESP32 готов к приёму от Arduino ===\n");

  for(int i = 0; i < 6; i++){
    read_uart();
  }
}


void go_left(int mm){
  stepper_a.move(mm*STEPS_PER_MM);
  stepper_b.move(mm*STEPS_PER_MM);
  while(stepper_a.isRunning() || stepper_b.isRunning()){
    stepper_a.run();
    stepper_b.run();
    }
  }

void go_right(int mm){
  stepper_a.move(-mm*STEPS_PER_MM);
  stepper_b.move(-mm*STEPS_PER_MM);
  while(stepper_a.isRunning() || stepper_b.isRunning()){
    stepper_a.run();
    stepper_b.run();
  }
}

void marker_up(){
  myservo.write(90);
  delay(1000);
}

void marker_down(){
  myservo.write(10);
  delay(1000);
  }

void go_one(){
  
}

void go_two(){
  
}

void go_three(){
  
}

void go_four(){
  
}

void go_five(){
  
}

void go_six(){
  
}


void read_uart(){
  Serial2.println("next");
  delay(100);
  if(Serial2.available()){
    String str = Serial2.readStringUntil('\n');
    str.trim();
    while(str.length() == 0){
      str = Serial2.readStringUntil('\n');
      str.trim();
      delay(20);
    }

    Serial2.println("stop");

    if(str == "1"){
      go_one();
    }
    if(str == "2"){
      go_two();
    }
    if(str == "3"){
      go_three();
    }
    if(str == "4"){
      go_four();
    }
    if(str == "5"){
      go_five();
    }
    if(str == "6"){
      go_six();
    }else{
      delay(10);
    }
  }
}

void loop() {
  // put your main code here, to run repeatedly:
}
