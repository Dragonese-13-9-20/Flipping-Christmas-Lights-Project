# Flipping Christmas Lights Project

## Description

This project makes an 8-bit Neopixel LED ring glow in red and green lights and alternates them every 500ms.

## Components Used

- Seeed Studio XIAO ESP32-S3
- 8-bit WS2812B Neopixel ring
- 3.7v 1800mah Li-Po Battery
- JST connectors
- 24 AWG Wire
- 3mm Heat Shrink
- Female header pins

## Working Photo

**When the LED is off.**

![When the LED is off.](visuals/Lights-Off.jpg)

**When the LED is on - The First Pattern**

![When the LED is on - **The First Pattern**](visuals/Lights-On(Pattern-1).jpg)

**When the LED is on - The Second Pattern**

![When the LED is on - **The Second Pattern**](visuals/Lights-On(Pattern-2).jpg)

## Wiring

- ESP32-S3 `BAT+` -> Li-Po `+`
- ESP32-S3 `BAT-` -> Li-Po `-` 
- ESP32-S3 `BAT+` -> NeoPixel `5v`
- ESP32-S3 `GND` -> NeoPixel `GND`
- ESP32-S3 `D7` -> NeoPixel `DI`