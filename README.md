# ESP32-OLED-Emotion

A desk companion that displays an animated emoji face, a Thai-localized clock, live weather, and pixel-art GIFs on a 1.3" SH1106 OLED driven by an ESP32-C3.

## Features

- Animated face with blinks, winks, look-around, breathing bounce, and mood-driven expressions (happy / neutral / sad / shock / love / tongue).
- Mood reacts to current weather code; sweat-drop appears when temperature ≥ 33°C.
- Clock with Thai weekday and month names, Buddhist year (พ.ศ.), and seconds.
- Current temperature and weather icon from the Open-Meteo API.
- GIF playback (Mario, stick figure) between cycles.
- Thai font rendering via the `SmartFont` library with `font_line_th12`.

## Hardware

- **MCU:** ESP32-C3
- **Display:** SH1106 1.3" OLED, 128×64, I²C address `0x3C`
- **Wiring:**
  - SDA → GPIO 8
  - SCL → GPIO 9
  - VCC → 3.3V, GND → GND
- **3D-printed case:** https://makerworld.com/en/models/2337661-1-3-oled-esp32-c3-case-desk-companion#profileId-2555055

## Dependencies (Arduino libraries)

- `WiFi`, `WiFiClientSecure`, `HTTPClient` (ESP32 core)
- `Wire`
- `Adafruit_GFX`
- `Adafruit_SH110X`
- `SmartFont` (included locally in `SmartFont/`)

## Project layout

```
ESP32-OLED-Emotion.ino   Main sketch
SmartFont/               Thai-capable bitmap font renderer
font_line_th12.c         Thai font glyph data
gif_mario.h              Mario GIF frames
gif_stick.h              Stick-figure GIF frames
gif/                     Source GIFs
tools/                   Helper scripts
```

## Setup

1. Install the Arduino IDE with the ESP32 board package.
2. Select board: **ESP32C3 Dev Module**.
3. Install the libraries listed above (the bundled `SmartFont/` can be copied into your Arduino `libraries/` folder).
4. Open `ESP32-OLED-Emotion.ino` and set your Wi-Fi credentials:
   ```cpp
   const char* WIFI_SSID = "your-ssid";
   const char* WIFI_PASS = "your-password";
   ```
5. (Optional) Adjust location for weather in `WEATHER_URL` — default is Bangkok (13.75, 100.52) and timezone GMT+7.
6. Compile and upload.

## How it works

On each loop iteration the device:
1. Refreshes weather every 10 minutes from Open-Meteo.
2. Plays a randomized sequence of emotion animations.
3. Shows the clock for ~8 seconds (16 × 500ms ticks).
4. Plays the Mario and stick-figure GIFs.

Mood is selected from `weather_code`:
- `0` (clear) → happy
- `1–3` (mostly clear / cloudy) → neutral
- `51–67` (drizzle / rain) → sad
- `95+` (thunderstorm) → shock
