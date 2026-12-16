
# PLC Programming — Palletizing System

**Robotized Manufacturing Systems | BME**

## Overview

PLC-based control of an automated palletizing system using CODESYS and Ladder Diagram (LD).

The system consists of a conveyor and two pneumatic pushers that organize incoming boxes into rows and transfer them onto a pallet.

## System Operation

1. A conveyor transports boxes to the loading area.
2. Pusher 1 transfers individual boxes to the preparation area.
3. After three boxes, Pusher 2 transfers the complete row onto the pallet.
4. After two rows, the PLC requests pallet lowering.
5. The system waits for confirmation before continuing.

## Software Architecture

The control program uses modular Program Organization Units (POUs):

- **MAIN:** Coordinates the complete sequence.
- **ConveyorControl:** Function controlling the conveyor.
- **PUSHER:** Reusable Function Block controlling the pneumatic pushers.

Additional logic includes counters, limit switches, rising-edge detection and communication with an external pallet controller.

## Technologies & Concepts

- CODESYS
- PLC Programming
- Ladder Diagram (LD)
- Functions and Function Blocks
- Counters (CTU)
- Sequential control
- Digital inputs and outputs

## Files

- [CODESYS Project](project/palletizer.project)
- [Technical Documentation](docs/palletizer-report.pdf)

## Context

Academic practical work developed as part of the Robotized Manufacturing Systems course at Budapest University of Technology and Economics.
