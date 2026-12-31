# Dual XY stepper controller
A four-axis stepper motor controller board for a machine that automates RNA extraction from blood plasma. Designed by Elliot Lee for the Sia Lab at Columbia University.

<p>
  <img src="images/board-3d.png" width="55%" alt="Tilted 3D view of the bare circuit board">
  <img src="images/board-top.png" width="41.7%" alt="Top view of the bare circuit board">
</p>

*The bare board in Altium's 3D view, before any parts are fitted.*

**Status:** the design is finished. Schematics, layout and routing are complete, and the final design rule check found no shorts or unrouted connections. The first boards have not been ordered or tested yet.

## Main parts

| Block | Design |
|---|---|
| Microcontroller | STM32F411, 8 MHz crystal, SWD debug header |
| Motor drivers | 4x TMC2130, SPI configuration plus STEP/DIR |
| Power | 24 V input with fuse, reverse-polarity and surge protection; AP63203 buck converter to 3.3 V |
| Connections | USB-C, 4 motor connectors, 4 limit switch inputs |
| Board | 61.2 x 72.9 mm, 4 layers (signal, ground, power, signal), 122 parts |

## Design decisions

- **One driver layout used four times.** Each motor driver block has the same placement and routing.
- **STEP pins chosen for routing.** Three STEP signals moved to other STM32 pins, which reduces the vias on their paths.
- **Compact outline.** The board started at 80 x 80 mm and was reduced by placing the parts again around the power and signal flow.

## Files

[`schematics.pdf`](schematics.pdf) shows the five schematic sheets, with no Altium needed. The driver sheet appears once and is used four times on the board.

Open `SIA_XY_Axis.PrjPcb` in Altium Designer. `Top.SchDoc` is the top sheet and `SIA_XY_PCB.PcbDoc` is the board.

## History

The commits and dates come from the original Altium project. The descriptions were written on Dec 28 and Dec 30, 2026 by comparing the saved versions.
