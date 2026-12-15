# Pulse Oximeter Principle

## Definition

SpO2 is the percentage of hemoglobin in arterial blood that is carrying oxygen. A normal reading is usually about 95% to 100%.

## How it works

A pulse oximeter clip has two light sources on one side and a photodetector on the other side:

- Red light, about 660 nm
- Infrared light, about 940 nm

Oxyhemoglobin (hemoglobin with oxygen) absorbs more infrared light. Deoxyhemoglobin (hemoglobin without oxygen) absorbs more red light.

The photodetector measures how much of each light passes through the finger.

## AC and DC parts

The measured signal has two parts:

- DC part: constant absorption from skin, bone, tissue and venous blood
- AC part: pulsating absorption caused by arterial blood volume changing with each heartbeat

Only the AC part comes from arterial blood, so the device uses it to estimate SpO2.

## Ratio of ratios

The device calculates:

R = (AC_red / DC_red) / (AC_infrared / DC_infrared)

Then it converts R into SpO2 using a calibration curve made from experimental data. A higher R means lower SpO2.

## Reasons behind wrong readinngs

### Nail polish
Dark nail polish absorbs or blocks the light before it reaches the detector, so the measured light does not represent blood absorption correctly.

### Cold fingers
Cold causes blood vessels to narrow. Blood flow to the finger reduces, so the pulsating AC signal becomes very weak and the device cannot measure it reliably.

### Movement
Movement adds noise to the signal. The device may mistake movement noise for the pulse signal, which gives a wrong SpO2 and pulse rate.

## What I learned

A pulse oximeter does not measure oxygen directly. It measures light absorption at two wavelengths and estimates oxygen saturation from the ratio. That is why anything that blocks light, reduces blood flow, or adds movement noise can give a wrong reading.
