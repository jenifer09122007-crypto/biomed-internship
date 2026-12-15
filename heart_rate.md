# Task 6: Heart Rate from ECG

## 1. Aim
To detect R-peaks in an ECG signal, calculate RR intervals and heart rate and also to compare the detected beats with the expert annotation file.

## 2. Data Used
- Database: MIT-BIH Arrhythmia Database (PhysioNet)
- Record: 100
- Channel: First ECG channel (MLII)
- Sampling rate: 360 Hz
- Duration analysed: First 60 seconds (21,600 samples)
- Annotation file: 100.atr

## 3. Method
1. Loaded the ECG signal and annotation file using the `wfdb` library in Google Colab.
2. Detected R-peaks using `scipy.signal.find_peaks` with:
   - Minimum distance between peaks: 0.4 seconds, so one beat is not detected twice
   - Prominence: 0.5 mV, so smaller P and T waves are not detected as R-peaks
3. Calculated RR intervals as the time between consecutive R-peaks.
4. Calculated heart rate using the formula: Heart rate (bpm) = 60 / RR interval (seconds)
5. Compared detected peaks with expert annotations. A detection within 0.15 seconds of an annotation was counted as matched.

## 4. Results
| Measurement | Value |
|---|---|
| Detected R-peaks | 74 |
| Annotation beats | 74 |
| Matched beats | 74 |
| Extra detections | 0 |
| Missed beats | 0 |
| Mean RR interval | About 0.81 seconds |
| Mean heart rate | 74.0 bpm |
| Minimum heart rate | 60.3 bpm |
| Maximum heart rate | 91.5 bpm |

First 10 RR intervals (seconds): 0.814, 0.814, 0.789, 0.789, 0.789, 0.817, 0.656, 0.994, 0.842, 0.811

![Detected R-peaks vs annotation](rpeak_detection.png)

## 5. Interpretation
The detector found all 74 beats correctly, with no extra or missed beats. The mean heart rate of 74 bpm is within the normal resting range of 60 to 100 bpm.

The RR intervals are not exactly equal. This small beat-to-beat variation is normal and is called heart rate variability. For example, one short RR interval of 0.656 seconds gives a heart rate of about 91.5 bpm, and one long interval of 0.994 seconds gives about 60.3 bpm. This is why heart rate should be averaged over many beats instead of using a single RR interval.

## 6. Limitations
This simple peak detector works well on this clean record, but it may fail when there is noise, baseline wander, muscle artifact, or when the R-peak is small or inverted in another lead. In real monitors, the ECG is filtered first and a more advanced algorithm like Pan-Tompkins is used.

## 7. Conclusion
R-peaks were detected successfully and matched the expert annotation completely for the first 60 seconds of MIT-BIH Record 100. The mean heart rate was 74 bpm.
