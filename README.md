# Drawing robot

[Build gallery (81 photos)](gallery/README.md) · [Photo archive (PDF)](gallery/18_Drawing_Robot_Photos.pdf)

[Drawings and electronics](design/README.md) · [Engineering archive (PDF)](design/19_Drawing_Robot_Drawings_and_Electronics.pdf)

I built a robot that draws on a vertical sheet of paper. I can hang it on the rack in about two seconds. The drive gears support its weight, and the offset center of mass keeps a ball transfer unit pressed against the wall. Two motors drive the carriage along a rack, a lead screw moves the marker along the arm, and a servo lifts it between strokes.

**2026 All-Russian School Olympiad · Informatics, robotics track · Regional winner and national finalist**

[Pen lift video](media/pen-lift.mp4) · [Mechanical drawings](mechanical/pdf/) · [Control system](docs/controls.md)

| Regional build | National finals |
| --- | --- |
| ![Aluminum prototype](media/regional.jpg) | ![Printed body](media/final.jpg) |
| Aluminum structure | I redesigned roughly three quarters of the body and printed replacement parts at school. |

## How the robot moves

[Watch the hardware test](media/hardware-test.mp4) to see the white regional build travel along the rack and the black finals build being mounted. The [animation](media/marker-animation.mp4) illustrates the marker linkage. I used AI to help prepare the animation.

## Motion and control

The [English control notes](docs/controls.md) follow one button press from the Nano to the ESP32 and identify the motor and servo pins.

I split the interface and motion tasks between two microcontrollers. In the archived sketch, the Nano reads six buttons and sends the selected number over UART. The ESP32 commands the motors and marker servo. The archived sketches show only part of that system. I left go_one() through go_six() empty because I had to program the six button actions during the competition round. The saved version checks for input six times at startup. It includes the two drive motors but no lead screw control.

| Assembly | Design files |
| --- | --- |
| Drive and enclosure | [STEP models](mechanical/step/) · [Printable meshes](mechanical/stl/) |
| Electronics | [EasyEDA Pro project](electronics/etz.epro) · [Placement table](electronics/etz-placement.csv) · [Schematic](electronics/schematic-etz.pdf) |
| Interface | [Arduino Nano sketch](firmware/nano_input/nano_input.ino) |
| Motion | [ESP32 sketch](firmware/esp32_motion/esp32_motion.ino) |

## What reached the finals

The custom PCB arrived late. I used a soldered prototype at the finals. During the equipment check, I repaired loose wires. The ESP32 then stopped responding. I ran out of time to restart it and couldn’t attempt the task. I would add strain relief and run the backup circuit through repeated motion cycles before another competition.

| Manufactured PCB · untested | Routing from the design file |
| --- | --- |
| ![Drawing robot PCB](media/board.jpg) | ![Two copper routing layers](electronics/etz.svg) |

Import etz.epro in EasyEDA Pro and open PCB1 to inspect the routing. The board measures approximately 98.8 × 96.8 mm. The preview shows traces and vias only. I have not run this board on the robot.


## My work

I designed the mechanism and board, fabricated the parts and wrote the control software. My teacher advised me on debugging. I used AI tools to help understand code and prepare the English notes and animation.
