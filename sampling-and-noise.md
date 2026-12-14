# Task 4: Sampling and Noise

## Hand calculation: sampling

For ECG monitoring, the useful signal is roughly 0.5 Hz to 40 Hz.

Nyquist rule: sampling frequency must be more than 2 times the highest signal frequency.

2 x 40 Hz = 80 Hz

So we must sample faster than 80 Hz. The MIT-BIH database uses 360 Hz, which is safely above 80 Hz.

Nyquist frequency = 360 / 2 = 180 Hz

This means signals up to 180 Hz can be captured correctly. If we sampled too slowly, high frequencies would appear as false low frequencies. This error is called aliasing.

## ADC resolution

An ADC converts the analog ECG voltage into digital numbers.

Example: a 12-bit ADC gives 2^12 = 4096 levels.
If the input range is 10 mV, then 1 step = 10 mV / 4096 = 0.00244 mV = 2.44 microvolts.

More bits means smaller steps and a more accurate ECG.

## Noise plots

Now I took 5 seconds of clean ECG (Record 100) and added 3 types of noise one by one in Python.

![Sampling and noise plots](sampling_and_noise.png)

### 1. Clean ECG
The R-peaks are sharp and the baseline is flat. This is how ECG should look.

### 2. 50 Hz mains noise
A fast, thick, fuzzy band appears on the signal. This comes from power supply interference. It can hide small details like the P wave.

### 3. Baseline wander
The whole ECG slowly moves up and down. This happens due to breathing and patient movement and it makes ST-segment measurement difficult.

### 4. Muscle noise
Random shaky noise appears everywhere. This comes from muscle movement (EMG). It makes the signal look rough and can be mistaken for abnormal beats.

## What I learned
- Sampling must follow the Nyquist rule to avoid aliasing
- More ADC bits gives better voltage resolution
- Each noise type looks different, so each one needs a different filter to remove it
