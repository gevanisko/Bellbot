// Programmable buck converter - main application
//
//   1. Startup: senses Vin, waits until it's in range
//   2. Keypad entry: user types the output voltage (3 * 3 # = 3.3 V)
//        0-9 = digits   * = decimal point   # = enter   C = clear
//        D   = cancel (only while the output is already running)
//   3. Run: closed-loop regulation, dashboard on the TFT, CSV log on the SD card
//        D   = type a new output voltage (output keeps running meanwhile)
//   4. Faults (overcurrent, overvoltage, input lost, overtemperature) switch the
//      output off; press D to enter a voltage and restart.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include "pico/stdlib.h"
#include "hardware/gpio.h"
#include "hardware/pwm.h"

