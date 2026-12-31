# Four-axis stepper controller

A board that runs four stepper motors for an RNA extraction machine in the Sia Lab at Columbia. The design is finished, but it hasn't been built or tested yet.

<img src="images/board-3d.png" width="55%" alt="3D view of the board">

- **Microcontroller:** STM32F411
- **Drivers:** 4 TMC2130s over SPI
- **Power:** 24 V in, 3.3 V from a buck converter
- **Connections:** USB-C, 4 motors, 4 limit switches
- **Board:** 4 layers, 122 parts, 61 x 73 mm

See [`schematics.pdf`](schematics.pdf), or open `SIA_XY_Axis.PrjPcb` in Altium.
