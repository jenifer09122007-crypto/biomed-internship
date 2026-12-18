# Electrical Safety in Biomedical Equipment

## What I did
I learned why electrical safety is very important in medical devices, especially for devices connected directly to a patient like a patient monitor. I studied leakage current, macro-shock, micro-shock, patient isolation, and the IEC 60601-1 standard.

## What I learned

### 1. Leakage Current
Leakage current is the small unwanted current that flows from a medical device to earth, or through the patient, even when the device is working normally. It happens because of insulation and capacitance inside the device. If leakage current is high, it can give a shock to the patient or staff. That's why it must be kept very low.

### 2. Macro-shock
Macro-shock is a shock that enters the body through the skin, for example when a person touches a faulty metal body of a device. The skin has high resistance, so a larger current is needed to cause harm. Around 10 mA can cause muscle contraction and the person may not be able to let go. Higher current can affect breathing and heart rhythm.

### 3. Micro-shock
Micro-shock is a shock that reaches the heart directly through a catheter, pacemaker lead, or other conductor inside the body. Here skin resistance is bypassed, so even a very small current, around 10 to 100 microamperes, can cause ventricular fibrillation. This is why micro-shock is much more dangerous than macro-shock.

### 4. Patient Isolation
Patient isolation means electrically separating the patient-connected part, like ECG electrodes, from the mains power supply. This is done using isolation transformers, opto-isolators, and isolated amplifier circuits. If a fault occurs in the power supply, the dangerous current cannot reach the patient.

### 5. Why IEC 60601-1 exists
IEC 60601-1 is the international safety standard for medical electrical equipment. It exists to protect patients and operators from electric shock, fire, and mechanical hazards. It defines limits for leakage current, insulation requirements, earthing, and testing methods. A device must pass this standard before it is used in a hospital.

## Tests a service engineer does on a patient monitor

1. Visual inspection - Check power cable, plug, casing, ECG leads and connectors for damage.
2. Protective earth continuity test - Check that the metal body is properly connected to earth. Resistance should be very low, usually below 0.2 ohm.
3. Insulation resistance test - Check insulation between mains parts and the outer body / patient parts.
4. Earth leakage current test - Measure current flowing from the device to earth in normal and single-fault condition.
5. Enclosure / touch current test - Measure current a person would feel by touching the device body.
6. Patient leakage current test - Measure current flowing through patient leads like ECG electrodes to earth.
7. Patient auxiliary current test - Measure current flowing between patient connections, for example between two ECG electrodes.
8. Functional test - After safety tests, check ECG, SpO2, NIBP and display working using a patient simulator.

If any test fails, the monitor should be removed from use, tagged as faulty, and repaired before returning to the ward.

## Conclusion
In biomedical equipment, working correctly is not enough. It must also be electrically safe. Leakage current limits, patient isolation, and IEC 60601-1 testing together protect the patient from macro-shock and the more dangerous micro-shock.
