String str;

void setup() {
  Serial.begin(9600);
  for(int i = 2; i < 12; i++){
    pinMode(i, INPUT);
  }
  
}

void loop() {
  if (Serial.available()) {
    str = Serial.readStringUntil('\n');
    str.trim();
  }
  if(str == "next"){
    if(digitalRead(2) == HIGH){
      Serial.println("1");
    }else if(digitalRead(3) == HIGH){
      Serial.println("2");
    }else if(digitalRead(4) == HIGH){
      Serial.println("3");
    }else if(digitalRead(5) == HIGH){
      Serial.println("4");
    }else if(digitalRead(6) == HIGH){
      Serial.println("5");
    }else if(digitalRead(7) == HIGH){
      Serial.println("6");
    }
  }
}
