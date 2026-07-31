# Embedded Traffic Controller

An embedded systems portfolio project written in C.

## Goal

Learn and implement:
- Embedded C
- State Machines
- GPIO Drivers
- Timers
- Interrupts
- Firmware Architecture

## Progress

- Day 1: Project Setup
## Day 2

Implemented modular architecture.

Files:
- main.c
- traffic_controller.c
- traffic_controller.h

Learned:
- Functions
- Header Files
- Source Files
- Modular Programming
## Day 3

Implemented a basic finite state machine (FSM).

States:
- RED
- RED_YELLOW
- GREEN
- YELLOW

Concepts learned:
- enum
- state machine
- state transition
- switch-case
## Day 5

Added timer module.

Concepts learned:
- Timers
- Sleep function
- Driver abstraction
- Modular design
## Day 6

Introduced external sensor simulation for pedestrian crosswalk inputs.

Files:
- pedestrian.c
- pedestrian.h
- traffic_controller.c (modified)

Learned:
- Function Return Types (`int`)
- Boolean / Binary logic in C (`1` for True, `0` for False)
- Conditional branching using `if` statements
### GPIO Driver Module

A GPIO driver abstraction layer was added to simulate
hardware LED control.

Example:

```c
RedLedOn();
GreenLedOn();
YellowLedOn();

