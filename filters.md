# Task 5: Filters for Body Signals

## 1. The four filter types

A filter allows some frequencies to pass and blocks others.

| Filter | What it allows | What it blocks | Example use |
|---|---|---|---|
| Low-pass | Low frequencies | High frequencies | Removes muscle noise |
| High-pass | High frequencies | Low frequencies | Removes baseline wander |
| Band-pass | Frequencies inside a range | Frequencies outside the range | Keeps ECG from 0.5 to 40 Hz |
| Notch | Almost all frequencies | One specific frequency | Removes 50 Hz mains noise |

## 2. Why 0.5 to 40 Hz for ECG monitoring?

For ECG monitoring, the important ECG information is mostly between 0.5 Hz and 40 Hz.

- Below 0.5 Hz: mostly baseline wander from breathing and movement
- Above 40 Hz: mostly muscle noise and other high-frequency noise

So a band-pass filter from 0.5 to 40 Hz keeps the ECG and removes noise outside this range.

## 3. Why a 50 Hz notch filter?

In India, mains power supply frequency is 50 Hz. This noise enters the ECG signal from power lines and nearby electrical equipment.

A notch filter removes only 50 Hz and keeps the rest of the ECG signal almost unchanged.

## 4. What I did in Python

I created a clean ECG signal at 360 Hz sampling frequency. Then I added three types of noise:

1. Baseline wander at 0.3 Hz
2. Mains noise at 50 Hz
3. Random muscle noise

Then I applied two filters using SciPy:

```python
from scipy.signal import butter, sosfiltfilt, iirnotch, filtfilt

# 50 Hz notch filter
b, a = iirnotch(50, 30, fs)
notched = filtfilt(b, a, noisy)

# Band-pass filter 0.5-40 Hz
sos = butter(4, [0.5, 40], btype='bandpass', fs=fs, output='sos')
filtered = sosfiltfilt(sos, notched)
```
## 5. Result

![Filters before and after](filters_before_after.png)

Before filtering, the ECG was shifted up and down by baseline wander, thick with 50 Hz mains noise, and shaky with muscle noise. In the frequency spectrum, there was a clear spike at 50 Hz.

After filtering, the baseline became flat, the 50 Hz spike was removed, and the P wave, R peak, and T wave became clearly visible.

## 6. Trade-off of aggressive filtering

Filtering too aggressively can damage the real ECG signal. For example, if the high-pass cutoff is too high, the ST segment can get distorted. If the low-pass cutoff is too low, the R peak becomes smaller and rounded.

So the goal is not to remove everything. The goal is to remove noise while protecting the medical information in the signal.

## Conclusion

Different noises need different filters. A notch filter removes 50 Hz mains noise, and a 0.5 to 40 Hz band-pass filter removes baseline wander and muscle noise while keeping the ECG useful for monitoring.


