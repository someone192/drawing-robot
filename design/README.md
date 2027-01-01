# Drawing robot | Drawings and electronics

[Project overview](../README.md) · [Build photos](../gallery/README.md) · [Complete PDF](19_Drawing_Robot_Drawings_and_Electronics.pdf)

Select a sheet to enlarge it. Page numbers match the PDF.

## Contents

- [02 · Mounting sketches](#sheet-02)
- [03 · Forces at the rack and wall](#sheet-03)
- [04 · Frame assembly](#sheet-04)
- [05 · Upper crossbar](#sheet-05)
- [06 · Vertical guide](#sheet-06)
- [07 · Motor plate](#sheet-07)
- [08 · Joining plate](#sheet-08)
- [09 · Circuit — ETZ export](#sheet-09)
- [10 · Circuit — January export](#sheet-10)
- [11 · Circuit — February 20](#sheet-11)
- [12 · Drawing robot PCB](#sheet-12)
- [Source files and formats](#source-files-and-formats)

<a name="sheet-02"></a>

## Mounting sketches

I drew these side views to work out how the gears and the lower support hold the robot against the wall.

[![Mounting sketches](page-02.png)](page-02.png)

[Contents](#contents)

<a name="sheet-03"></a>

## Forces at the rack and wall

The upper gears carry the weight. A ball transfer unit rolls against the wall.

[![Forces at the rack and wall](page-03.png)](page-03.png)

[Contents](#contents)

<a name="sheet-04"></a>

## Frame assembly

The 220 mm dimension starts at the edge of the joint. The guide extends into the joint.

[![Frame assembly](page-04.png)](page-04.png)

[Dimensioned PDF](../mechanical/pdf/body.pdf) · [STL model](../mechanical/stl/body.stl) · [Contents](#contents)

<a name="sheet-05"></a>

## Upper crossbar

The hole positions locate the joints along the 160 mm crossbar.

[![Upper crossbar](page-05.png)](page-05.png)

[Dimensioned PDF](../mechanical/pdf/crossbar.pdf) · [STL model](../mechanical/stl/crossbar.stl) · [Contents](#contents)

<a name="sheet-06"></a>

## Vertical guide

The full length of this guide is 245 mm. The square section measures 25 × 25 mm.

[![Vertical guide](page-06.png)](page-06.png)

[Dimensioned PDF](../mechanical/pdf/guide.pdf) · [STL model](../mechanical/stl/guide.stl) · [Contents](#contents)

<a name="sheet-07"></a>

## Motor plate

I used this hole pattern to mount the motor on a 70 × 50 mm plate.

[![Motor plate](page-07.png)](page-07.png)

[Dimensioned PDF](../mechanical/pdf/motor-plate.pdf) · [STL model](../mechanical/stl/motor-plate.stl) · [Contents](#contents)

<a name="sheet-08"></a>

## Joining plate

Three holes locate the fasteners on the 50 × 50 mm plate.

[![Joining plate](page-08.png)](page-08.png)

[Dimensioned PDF](../mechanical/pdf/joining-plate.pdf) · [STL model](../mechanical/stl/joining-plate.stl) · [Contents](#contents)

<a name="sheet-09"></a>

## Circuit — ETZ export

This early circuit diagram and the next export both carry a January 6 revision date.

[![Circuit — ETZ export](page-09.png)](page-09.png)

[Original circuit PDF](../electronics/schematic-etz.pdf) · [Contents](#contents)

<a name="sheet-10"></a>

## Circuit — January export

The source filename records January 11. The title block records the last edit on January 6.

[![Circuit — January export](page-10.png)](page-10.png)

[Original circuit PDF](../electronics/schematic-jan11.pdf) · [Contents](#contents)

<a name="sheet-11"></a>

## Circuit — February 20

This revision shows the ESP32, Arduino Nano, level shifters and stepper drivers. I later revised the layout.

[![Circuit — February 20](page-11.png)](page-11.png)

[Original circuit PDF](../electronics/schematic-feb20.pdf) · [Contents](#contents)

<a name="sheet-12"></a>

## Drawing robot PCB

98.8 × 96.8 mm. I received the board after the national finals and have not tested it on the robot.

[![Drawing robot PCB](page-12.png)](page-12.png)

[EasyEDA Pro](../electronics/etz.epro) · [Routing SVG](../electronics/etz.svg) · [Component positions](../electronics/etz-placement.csv) · [Contents](#contents)

## Source files and formats

[PCB comparison for both robots (PDF)](15_PCB_Designs.pdf) · [Electronics folder](../electronics/)

Download the .epro file and import it into EasyEDA Pro to inspect the board. The SVG shows routing only. The CSV lists component positions.

[Selected engineering drawings (PDF)](13_Engineering_Drawings.pdf) · [All dimensioned PDFs](../mechanical/pdf/) · [STEP parts](../mechanical/step/) · [STL meshes](../mechanical/stl/)

Open STEP files in FreeCAD or Fusion to inspect the solid geometry. Use a slicer to inspect the STL meshes.

[Contents](#contents) · [Project overview](../README.md)
