# Smart-Irrigation-System

An **Arduino-based Smart Irrigation System** that monitors soil moisture
and automatically controls a water pump according to the moisture
condition of the soil. The system is designed to reduce unnecessary
watering and provide water to plants when the soil becomes sufficiently
dry.

> This project was developed as a practical embedded-systems project for
> learning and demonstration purposes.

------------------------------------------------------------------------

## 📌 Project Overview

Traditional irrigation systems often require manual monitoring and
watering. This project automates the basic irrigation process by using a
**soil moisture sensor** to determine the moisture level of the soil.

The sensor sends the moisture condition to an **Arduino UNO**. Based on
a predefined threshold in the program, the Arduino controls a **5V relay
module**, which switches the **DC water pump** ON or OFF.

### Basic Flow

**Soil Moisture Sensor → Arduino UNO → Relay Module → Water Pump →
Plant**

------------------------------------------------------------------------

## ✨ Features

-   🌱 Automatic soil moisture monitoring
-   💧 Automatic water-pump control
-   ⚡ Arduino UNO based control system
-   🔌 Relay-based switching of the pump
-   🪴 Suitable for small-scale plant irrigation
-   ♻️ Helps reduce unnecessary water usage
-   🔧 Simple and low-cost hardware implementation

------------------------------------------------------------------------

## 🧩 Components Used

  ----------------------------------------------------------------------------
                           No. Component             Purpose
  ---------------------------- --------------------- -------------------------
                             1 Arduino UNO           Main
                                                     microcontroller/control
                                                     unit

                             2 Soil Moisture Sensor  Detects the moisture
                                                     condition of the soil

                             3 5V Relay Module       Electrically switches the
                                                     water pump

                             4 5V DC Water Pump      Pumps water to the plant

                             5 Jumper Wires          Electrical connections

                             6 Breadboard            Prototyping and circuit
                                                     connections

                             7 5V DC Power Supply    Provides power for the
                                                     system

                             8 Water Pipe            Carries water from the
                                                     source to the plant

                             9 Plant / Soil          Test environment

                            10 Water Source          Supplies water to the
                                                     pump
  ----------------------------------------------------------------------------

## 🔌 Circuit Overview

The circuit connects the soil moisture sensor to the Arduino's analog
input. The Arduino processes the sensor reading and controls the relay
module. The relay acts as an electrically controlled switch for the
water pump.

### Main Connections

-   **Soil Moisture Sensor**
    -   VCC → Arduino 5V
    -   GND → Arduino GND
    -   AO → Arduino analog input
-   **Relay Module**
    -   VCC → 5V supply
    -   GND → GND
    -   IN → Arduino digital control pin
-   **Water Pump**
    -   Connected through the relay's switching contacts
    -   Pump power is supplied through the external pump supply
        arrangement shown in the circuit

------------------------------------------------------------------------

## ⚙️ Working Principle

The system operates in the following sequence:

1.  The **soil moisture sensor** is inserted into the soil.
2.  It measures the electrical characteristics of the soil related to
    its moisture condition.
3.  The sensor provides an output signal to the **Arduino UNO**.
4.  The Arduino reads this signal and compares it with a programmed
    moisture threshold.
5.  If the soil is **too dry**, the Arduino activates the relay.
6.  The relay switches the **water pump ON**.
7.  Water is delivered from the water source to the plant through the
    pipe.
8.  As the soil becomes sufficiently moist, the Arduino changes the
    relay state.
9.  The pump is switched **OFF**, preventing continuous watering.
10. The monitoring process continues continuously while the system is
    powered.

### Control Logic

```text
             Start
               │
               ▼
      Read Soil Moisture
               │
               ▼
      Compare with Threshold
          ┌────┴────┐
          │         │
       Soil Dry   Soil Wet
          │         │
          ▼         ▼
      Pump ON     Pump OFF
          │         │
          └────┬────┘
               │
               ▼
        Read Sensor Again
```

------------------------------------------------------------------------

## 🧠 System Architecture

``` text
              ┌─────────────────────┐
              │ Soil Moisture Sensor│
              └──────────┬──────────┘
                         │
                         ▼
                 ┌───────────────┐
                 │  Arduino UNO  │
                 │   Controller  │
                 └───────┬───────┘
                         │
                         ▼
                 ┌───────────────┐
                 │  5V Relay     │
                 │    Module     │
                 └───────┬───────┘
                         │
                         ▼
                 ┌───────────────┐
                 │  Water Pump   │
                 └───────┬───────┘
                         │
                         ▼
                    Water Pipe
                         │
                         ▼
                       Plant
```

------------------------------------------------------------------------

## 🧪 Testing and Prototype

The prototype was tested using potted plants, soil, a water container, a
water pump, tubing, the Arduino UNO, relay module, and soil moisture
sensor.

During testing, the moisture condition of the soil was monitored by the
sensor and the pump was controlled through the relay according to the
programmed condition.

------------------------------------------------------------------------

## 📊 Expected Operation

  Soil Condition            Arduino Decision          Relay   Pump
  ------------------------- ------------------------- ------- ------
  Dry soil                  Irrigation required       ON      ON
  Sufficiently moist soil   Irrigation not required   OFF     OFF

> The exact sensor threshold depends on the sensor, soil type, sensor
> placement, and calibration. The threshold should therefore be
> calibrated experimentally rather than treated as a universal value.

------------------------------------------------------------------------

## 🎯 Applications

The concept can be adapted for:

-   Home gardening
-   Small plant nurseries
-   Terrace and balcony gardens
-   Greenhouse irrigation
-   Small-scale agricultural applications
-   Plant-care automation
-   Embedded systems and IoT learning projects

------------------------------------------------------------------------

## ✅ Advantages

-   Simple and inexpensive design
-   Reduces manual irrigation effort
-   Can prevent unnecessary watering
-   Easy to modify and expand
-   Useful for learning sensors, microcontrollers, relays, and actuators
-   Suitable as a foundation for more advanced smart-agriculture systems

------------------------------------------------------------------------

## ⚠️ Limitations

-   Basic soil moisture sensors may require regular calibration.
-   Resistive moisture sensors can be affected by soil composition and
    electrode corrosion over time.
-   The current system does not provide remote monitoring.
-   Irrigation decisions are based primarily on soil moisture rather
    than weather, temperature, humidity, or plant-specific requirements.
-   The prototype is intended for small-scale demonstration rather than
    large agricultural deployment.

------------------------------------------------------------------------

## 🚀 Future Improvements

The system can be upgraded with:

-   **ESP8266 / ESP32** for Wi-Fi connectivity
-   Mobile or web-based monitoring
-   Real-time soil moisture data logging
-   Multiple soil moisture sensors for multiple plants
-   Temperature and humidity sensing
-   Rain detection
-   Water-level monitoring
-   LCD/OLED display
-   Adjustable moisture thresholds
-   Solar-powered operation
-   IoT-based notifications and remote pump control

------------------------------------------------------------------------
