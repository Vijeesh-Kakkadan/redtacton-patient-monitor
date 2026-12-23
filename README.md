# RedTacton Patient Monitor (PIC16F877A)

This was our final year project for my Diploma in Electronics Engineering (2015).

The idea was to monitor a patient's heartbeat and body temperature and send the readings using RedTacton, where the human body itself carries the signal. When someone touches the transmitter plate, the data passes through their body to a receiver plate. If a reading goes outside the safe range, an alarm goes off.

## How it works

**Transmitter (patient side)**

- A PIC16F877A microcontroller running at 16 MHz.
- An LM35 temperature sensor on the analog input AN0.
- A digital heartbeat sensor on RA4, where Timer0 counts the pulses.
- A 16x2 LCD shows "Heart Beat" and "Temp".
- The readings are sent out over UART at 9600 baud to the RedTacton transmitter plate.
- If the temperature reading goes above the limit or the heartbeat count goes above 120, the PIC turns on the alarm outputs on RC2 and RC3.

**Receiver (doctor side)**

- A touch plate picks up the signal from the body.
- Two transistors (BC548 and SL100) clean up the signal and pass it to the RX pin of a serial port, so the readings can be seen on a computer.
- A 7805 regulator gives a 5 V supply.

## Files

- `firmware/main.c` is the C program for the PIC16F877A (written for the HI-TECH C compiler in MPLAB).
- `circuit/transmitter.png` is the transmitter circuit with the PIC, sensors and LCD.
- `circuit/receiver.jpg` is the power supply and receiver circuit.

## Tools

PIC16F877A, embedded C, MPLAB, HI-TECH C, LM35, heartbeat sensor, 16x2 LCD, UART.

## Author

Vijeesh Kakkadan. [LinkedIn](https://www.linkedin.com/in/vijeeshkakkadan)
