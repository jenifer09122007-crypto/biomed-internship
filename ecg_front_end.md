# ECG Front-End Amplifier Simulation
![ECG front end circuit](ecg_front_end.png)
## Aim

To simulate a differential amplifier front-end for an ECG signal in Falstad and show gain and common-mode rejection.

## Why an amplifier is needed

An ECG signal is very small, about 1 mV. It must be amplified before it can be measured or displayed. At the same time, mains noise appears almost equally on both electrodes. This is called common-mode noise.

An instrumentation amplifier amplifies the difference between the two inputs and rejects the common-mode noise and in this simulation I used a differential amplifier, which is the output stage principle of an instrumentation amplifier.

## Circuit setup

- Top input: 60 Hz sine wave, 5 V (common-mode noise)
- Bottom input: the same 60 Hz sine wave plus a 120 Hz square wave of 0.1 V (100 mV)
- The square wave represents the small difference signal, like an ECG signal
- Input resistors: 1k ohm
- Feedback and divider resistors: 10k ohm

## Gain calculation

Gain = Rf / R1 = 10k / 1k = 10

Expected output = 100 mV x 10 = 1 V

## The Result

The output scope showed a maximum of about 999.89 mV, which matches the expected 1 V.

The input scopes showed a large 60 Hz sine wave, but the output showed only the square wave. The 60 Hz signal common to both inputs was rejected. This is common-mode rejection.

## What I learned

- Gain is set by the resistor ratio, Rf / R1
- A differential amplifier amplifies only the difference between its two inputs
- Noise that is equal on both inputs is rejected, which is why this circuit is used at the front end of ECG and PPG devices
- If the input is too large for the gain, the output saturates at the supply limit. I saw this when the input was accidentally set to 100 V instead of 0.1 V, and the output stuck at about 15 V
