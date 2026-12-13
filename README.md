# PIC16F877 Shield Board

A custom single-layer PCB designed for PIC16F877
microcontroller development, embedded systems
prototyping and educational applications.

![Microcontroller](https://img.shields.io/badge/MCU-PIC16F877-blue)
![Voltage](https://img.shields.io/badge/Voltage-5V-green)
![Clock](https://img.shields.io/badge/Clock-20MHz-orange)
![PCB](https://img.shields.io/badge/PCB-Single%20Layer-blue)
![Software](https://img.shields.io/badge/Design-Proteus-red)

## Project Overview

This project presents a custom development board
based on the PIC16F877 microcontroller.

The board provides access to all five I/O ports,
external programming connections, a crystal
oscillator circuit and power supply filtering.

## Technical Specifications

| Parameter | Specification |
|---|---|
| Microcontroller | PIC16F877 |
| Package | DIP-40 |
| Operating Voltage | 5V DC |
| Oscillator Frequency | 20 MHz |
| I/O Pins | 33 |
| PCB Type | Single-layer |
| Programming Interface | PICKit3 |
| Programmer | PICkit 3 |
| Compiler | CCS C Compiler |
| Design Software | Proteus 8 Professional |

## Hardware Features

- Access to PORTA, PORTB, PORTC, PORTD and PORTE
- External 20 MHz crystal oscillator
- ICSP programming connector
- External MCLR reset connection
- Power supply filtering capacitors
- Power indicator LED
- RB3/PGM pull-down resistor
- External 5V power input
- Additional power output connections

## Schematic Design

![Schematic](images/schematic.SVG)

## PCB Layout

![PCB Layout](images/PCB_Layout.SVG)

## Bill of Materials

The complete component list is available here:

[Bill of Materials](docs/bill_of_materials.csv)

## Firmware

An example LED blink application is provided
for testing the RB0 output pin.

[LED Blink Example](firmware/led_blink.c)

An external LED and a suitable current-limiting
resistor are required for this example.

The onboard LED is a power indicator.

## Development Tools

- Proteus ISIS
- Proteus ARES
- CCS C Compiler
- PICkit 3

## Applications

- Embedded systems education
- Microcontroller programming
- Digital input/output experiments
- Electronic prototyping
- PIC-based application development

## Author

Computer Engineer | MSc Student

## Disclaimer

This project is intended for educational and
prototyping purposes. Verify the circuit and
programming connections before manufacturing
or applying power.
