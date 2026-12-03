# Quadruped Robot
A quadruped robot, run by a Raspberry Pi. (pictured here with only one leg, as to give a better view to the other components)

<img width="900" height="431" alt="Screenshot 2026-11-27 175925" src="https://github.com/user-attachments/assets/b7cb1fb3-a28b-45e7-bef8-42b6280d7bad" />


I have always wanted to design one, and I figured that Hack Club Fallen was a good place too! The main robot, uses a Raspberry Ri 4, with an IMU (BNO055) attached, as well as a controller connected over Bluetooth. This interperates inputs into new positions, calculates the inverse kinematics, and then sends position commands to the individual leg microcontrollers over usb. Each leg, has an ESP32 connected to 2 simple FOC controllers, as they are the only FOC controller I can get in time, and cheaply. It is also has encoders connected, and  to a servo for the knee joint, as well as limit switches for each joint as there is no current sensing on the motor controllers. Here is a schematic showing how it will all be connected for a single leg

<img width="2674" height="2059" alt="Scan2026-12-02_222904_000" src="https://github.com/user-attachments/assets/6138a629-45f5-4cf7-be2e-3cc038c7fc1e" />

Easily the biggest constraint in this project has been time. I have had to result in getting components all from Amazon, because things will ship within two days so I can be finished for China! Moving into the technical summary; The center of the body, which you can see pictured above, has space for the main control electronics, as well as a handle with an integrated LED strip. Most electronics will be VHB taped down, and so are not present in the design but do all have space to fit. The LED strip is to give me feedback to see exactly what is going on, but also looks pretty cool I hope. Power comes from a dewalt drill battery, which will connect on the bottom, and then is regulated to 5v for the control electronics and LEDS, and to 12v to power the brushless motors and servos. All parts here not purchased, are 3D printed out of PLA+. 




<img width="445" height="253" alt="Screenshot 2026-11-27 192330" src="https://github.com/user-attachments/assets/2db57aec-eddf-43ae-a85e-966fbcdaf8fc" />

The hip pictured here, pivots around the body, as well as rotates the upper leg. It is designed symmetrically, so that all four legs use the same set of components without needing mirrored versions. It has a limit switch for the upper leg, and a pulley on one side to allow the entire assembly to pivot, achieving roll for the robot. These hips, are on each side of front and back body thirds. This contains the pivot motors, as well as space for electronics controlling for each leg. Those are pictured below.

<img width="612" height="322" alt="Screenshot 2026-11-26 185750" src="https://github.com/user-attachments/assets/19633dd2-9008-4c71-9409-2f9a8ffc3634" />


The software, is not yet complete as of submitting for design review. I have added the current file, and am working on it. I am running out of time, and so need to submit for parts to come in time to finish and be able to travel to China with Hack Club. I will be working on every day in the future while parts are coming. 
