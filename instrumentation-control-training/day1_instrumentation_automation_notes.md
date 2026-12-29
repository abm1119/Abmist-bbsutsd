# Training Session Notes: Instrumentation and Automation for Robotics (Day 1)

## Event Details
- **Date:** 29 December 2026 (Tuesday)
- **Time:** 10:00 am to 1:15 pm (about 4 hours including breaks)
- **Venue:** Smart Classroom (Webinar Room), BBSUTSD Khairpur
- **Format:** Two-day training session
- **Invited by:** Vice Chancellor Dr. Rasool Bux Mahar
- **Directed to attend by:** Dr. Asad Soomro
- **Attendees:** Professors and lecturers from Civil, Mechanical, Electrical and Robotics departments

## Resource Person
- **Name:** Dr. Kamranullah Khan
- **Position:** Associate Professor, Pak-Austria Fachhochschule, Haripur
- **PhD:** Pattern Recognition
- **Background:** UET graduate; also a PIEAS professor
- The VC welcomed him at the Smart Classroom (Webinar Room).

## Day 1 Focus
Learn and revise the concepts of instrumentation and control.

## Topics Covered

### 1. Instrumentation and Control with Arduino
- Build a control system using Arduino.
- The system should be reliable and good for humans.
- Design for both industry and academia.

### 2. Analog and Digital Systems
- Differences between analog and digital systems.
- Reliability of each.
- Other concepts for building systems suited to industry and academia.

### 3. PID Control
- Proportional, Integral, Derivative control.
- Explained with real-world analogies.

### 4. Limitations and Capabilities
- What these systems can do.
- Where they fall short.

### 5. Importance of Mathematics
- Derivatives
- Integration
- Signals and systems
- Discrete and digital mathematics
- Statistics

## Why Statistics?
- Human knowledge and information-processing capacity are very limited.
- Mapping every single data point is not possible for humans.
- Statistics summarizes huge data into a single line or value (mean, average, etc.).
- It helps us model systems and set limits on them.
- It fills the gap in our limited knowledge.

## Personal Notes
- Follow up with Dr. Kamranullah Khan and attending faculty (networking, opportunities in automation, robotics, pattern recognition).
- Day 2: to be added.


## Resources: PID and Arduino
- TeachMeMicro, Arduino PID tutorial (theory, manual code, PID_v1 library, tuning Kp/Ki/Kd): https://www.teachmemicro.com/arduino-pid-control-tutorial/
- Origin, Arduino PID complete tutorial: https://www.origin-ic.com/blog/arduino-pid-controller-complete-tutorial-guide/48197
- TheSolderBench, PID explained without heavy math: https://thesolderbench.com/articles/pid-control-explained/
- Brian Douglas, Control Systems Lectures (open vs. closed loop): https://www.youtube.com/watch?v=O-OqgFE9SD4

## Resources: Signals and Systems
- MIT OCW 6.003 Signals and Systems (Dennis Freeman); Lecture 10 is Feedback and Control: https://www.ocw.mit.edu/courses/6-003-signals-and-systems-fall-2011/
- MIT OCW RES.6-007 (Alan Oppenheim); Lecture 25 is Feedback: https://ocw.mit.edu/courses/res-6-007-signals-and-systems-spring-2011/video_galleries/video-lectures/
- MIT OCW 6.011 Signals, Systems and Inference (closest to the statistics and modeling theme): https://ocw.mit.edu/courses/6-011-signals-systems-and-inference-spring-2018/

## Corrections and Additions
- Add the software-validation caveat for digital control.
- Statistics in standard terms: summarizing data (mean, variance), modeling, noise filtering, sensor measurement error.

## Featured Resources (Added)

### YouTube
1. What Is PID Control? | Understanding PID Control, Part 1 (Brian Douglas, MATLAB, 11:42). Skips most math; builds intuition for the past, present and future error terms. https://www.youtube.com/watch?v=wkfEZmsQqiA
2. Arduino PID Controller - From Scratch! (Ian Carey, 29:50). Basic PID implemented on an Arduino, with code and reference materials. https://www.youtube.com/watch?v=RZW1PsfgVEI

### Blog
- Improving the Beginner's PID (Brett Beauregard, Project Blog). Step-by-step series covering sample time, derivative kick, tuning changes, reset windup, on/off and direction; the basis of the Arduino PID library. http://brettbeauregard.com/blog/2011/04/improving-the-beginners-pid-introduction/
