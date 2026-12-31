# Thread Commander


## This application is mainly for learning purposes to improve my C++ and Linux development skills.
Linux application that allows the user to take control over how their apps run and optimize gaming performance by pinning the chosen process into selected threads on the CPU while moving the users other processes to designated threads.

Modern CPU architectures often consist of many different types of cores. Those cores may have different configurations. For example the AMD Ryzen 9 9950X3D has two Core Complex Dies(CCD). While CCD0 has massive cache from the AMD 3D V-Cache technology CCD1 doesn't. The processor microarchitecture is still the same on both chiplets, but one has more cache which can make it much faster in certain applications and on the other hand the other one CCD1 can run on slightly higher core clockspeeds.

Goal is to slowly work on this project when ever I have time to spare for it.


## Features
+ No root privileges needed, uses users own **taskset** functionality
+ Ability to pin process into specific threads
+ App can automatically move all other processes to designated threads
+ Watchdog moves new processes that are created while the app is running

## Step 1
First step is to get working CLI application that reads CPU topology from system files.
**Under development**


