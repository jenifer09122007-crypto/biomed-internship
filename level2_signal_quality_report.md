# Level 2 Report: Signal Quality and Alarms
*Task:* Add signal-quality checks and alarms to my monitor

## 1. Aim
The aim of this task is to make my monitor smart. It should not show a wrong BPM when the finger is not placed correctly. It should show a warning and give an alarm only when it is really needed.

## 2. What I Did
I made a simulation in Python on my laptop. I used fake sensor values to test my logic.

I added 3 signal quality checks before showing BPM:
- *No Finger:* If sensor value is below 200, it shows "NO FINGER"
- *Too Low:* If sensor value is below 500, it shows "TOO LOW"
- *Too High:* If sensor value is above 3800, it shows "TOO HIGH"

Only if the signal is good, it shows the BPM.

## 3. Code
if sensor_value < 200:
    print("NO FINGER")
elif sensor_value > 3800:
    print("TOO HIGH")
elif sensor_value < 500:
    print("TOO LOW")
else:
    print(f"BPM: {bpm}")
## 4. Alarm Logic
I added an alarm for High HR (above 120) and Low HR (below 40).

I did NOT make the alarm ring immediately. I added a 5-second delay. If the heart rate is high for more than 5 seconds, only then the alarm rings for 1 second.

## 5. Results
I tested 4 cases and all worked:
Test | Input | Output
1 | sensor = 0 | NO FINGER
2 | sensor = 100 | TOO LOW
3 | sensor = 5000 | TOO HIGH
4 | sensor = 1000, bpm = 75 | All Normal
Screenshots are attached in this repo.

## 6. Alarm Fatigue - What I Learnt
In hospitals, nurses get 100+ alarms in one day. Most of them are false alarms. After some time, nurses start ignoring all alarms. This is called *Alarm Fatigue*. This is very dangerous.

Real monitors reduce false alarms by:
1. Using a delay before alarming
2. Turning off the alarm when there is no finger
3. Using different sounds for high and low priority alarms

I used the same idea in my project - delay + no-finger check.

## 7. One Thing I Would Do Differently
Next time, I would add a filter to remove motion noise. When I move my hand, the signal jumps. A filter would make the signal more stable and reduce false alarms even more.

## 8. Conclusion
My monitor now checks signal quality first, and gives alarm only when needed. This makes it safer and more reliable.

### Copy Panra Report - End


Paste pannittu, `[Un Peru Inga Podu]` edathula un peru ah mattum podu, aprom `Commit changes` ah click pannidu.

*Mudinjiducha? Sollu machan, Level 2 mudinjidum!*
