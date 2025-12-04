This project is an object-oriented RGB LED controller for ESP32 written in C++ using ESP-IDF.  
It supports multiple RGB LEDs, a modular effect system, and hardware button input for switching lighting modes.

Designed as a clean, scalable architecture suitable for embedded development portfolios.

---
Features

LED Control
- Supports any number of RGB LEDs  
- PWM control using LEDC (8-bit, 5kHz)  
- HSV → RGB color conversion  
- Centralized LedController for group control  

Built-in Effects
- SolidEffect — static color  
- RainbowEffect — smooth color transitions  
- BreathEffect — breathing light  
- PulseEffect — heartbeat effect  
- StrobeEffect — stroboscope  
- Easily extendable with custom effect classes  

Button Input
- One hardware button  
- Short-press → next effect  
- Debounce implemented in software  
- Internal pull-up, minimal wiring  

Architecture
- Fully OOP (RGBLed, LedController, IEffect + effect classes)  
- Separation of logic, hardware abstraction, patterns  
- Easy to read and maintain  

---

Hardware Requirements

- ESP32 DevKit V1
- 2× RGB LEDs (common cathode or anode depending on wiring)
- Tactile button (6×6 mm recommended)
- Breadboard + wires

---