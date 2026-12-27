# Controls and hardware

[Back to the drawing robot](../README.md)

![ETZ schematic](../media/schematic.jpg)

## Development sketches

Open each .ino file in its own Arduino IDE sketch folder. The Nano sketch uses the Arduino core. The motion sketch requires the ESP32 Arduino core, AccelStepper and ESP32Servo. These files preserve the original development state. They have not been verified on hardware for this release.

1. The ESP32 sends `next` at 9,600 baud over Serial2.
2. The Nano checks buttons on pins 2–7 and can return a digit from 1 to 6.
3. The ESP32 sends `stop` and dispatches to a numbered routine. I left the six routines empty so I could implement the actions assigned during the round.

For example, D4 sends `3`, which selects `go_three()`. In the archived ESP32 sketch, `setup()` calls `read_uart()` six times and `loop()` is empty. A call can finish without a button press, so six calls do not guarantee six actions.

The marker functions set the servo to 90 degrees for up and 10 degrees for down. Each waits one second. Those values describe my linkage and the commands in the sketch.

The movement helpers use five steps per millimeter. A 20 mm command therefore requests 100 steps per motor. Only two stepper channels appear in the archived sketch. The final mechanism used a third drive for the lead screw.

| Signal | ESP32 GPIO in the snapshot |
| --- | --- |
| A step / direction | 33 / 27 |
| B step / direction | 18 / 19 |
| Marker servo | 12 |
| UART receive / transmit | 16 / 17 |

## Partial component list

The design includes an Arduino Nano, an ESP32 module, three DRV8825 interfaces, two level shifters and an LM2596 converter. Library component values can differ from fitted parts. The [January](../electronics/schematic-jan11.pdf) and [February](../electronics/schematic-feb20.pdf) sheets document design revisions.

![Marker assembly](../media/marker.jpg)
