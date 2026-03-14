# STM32 Button Interface Board

This project contains the design of a small embedded system based on the STM32F303 microcontroller.

The project includes both hardware design and firmware development.

## Hardware

The board was designed using KiCad and includes:

- STM32F303 microcontroller
- USB power input
- AMS1117 3.3V voltage regulator
- User input buttons
- SWD programming interface

## Firmware

The firmware was developed using STM32CubeIDE.

The project structure includes:

- Button input handling module
- Software debounce
- Simple application state logic

## Project Images

### PCB Layout
![PCB Layout](images/pcb_layout.png)

### Schematic
![Schematic](images/schematic.png)

### PCB 3D View
![PCB 3D](images/pcb_3d.png)