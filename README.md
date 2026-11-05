# IoT Health Monitoring and Alert System

**MUET team project · March–May 2024**

This educational prototype combines local sensor display with remote telemetry. The course report describes an Arduino Uno R3 reading an LM35 temperature sensor and a fingertip pulse sensor, then displaying readings on a 16×2 LCD. An ESP8266 provides Wi-Fi connectivity for telemetry. A red LED serves as a local indicator when a reading crosses a configured threshold.

- **Signal flow** — LM35 and pulse sensor → Arduino Uno → LCD, LED, and ESP8266 Wi-Fi module.
- **Portfolio tools** — ThingSpeak and MicroPython are also listed in my portfolio. The course report describes the Arduino and ESP8266 hardware design.
- **Scope** — Classroom prototype for sensor acquisition, telemetry, and alert logic. Clinical validation would be required for patient use.

## Repository contents

This repository documents the project.

[All engineering projects](https://github.com/aamiralimashori/engineering-projects)
