
# Automatic Light Control System

## Project Overview
This project implements an automatic light control
system using an LDR sensor and Arduino UNO.

## Components Used
- Arduino UNO
- LDR (Photoresistor) Sensor
- LED
- 220 Ohm Resistor

## Working Principle
The LDR sensor detects the surrounding light level.
Arduino reads the sensor value every 1 second.

When the light level falls below the defined
threshold, the LED turns ON.

When sufficient light is detected, the LED turns OFF.

## Sensor Reading Interval
1000 milliseconds (1 second)

## Expected Outcome
The LED automatically responds to changes
in surrounding light conditions.

## Files
- sketch.ino - Arduino source code
- diagram.json - Circuit wiring diagram

## Simulation
Tested using Wokwi Arduino Simulator.
matic-Light-Control-System
