# 📡 ESP-201 → ThingsBoard

> Hooking up an **ESP8266 (ESP-201)** Wi-Fi module to a **ThingsBoard** IoT dashboard — reading sensors on the device and pushing telemetry to the cloud, with a few different transports tried along the way (plain HTTP, MQTT, and a small gateway).

![ESP8266](https://img.shields.io/badge/ESP8266-ESP--201-E7352C?logo=espressif&logoColor=white) ![ThingsBoard](https://img.shields.io/badge/ThingsBoard-IoT-316FEA) ![MQTT](https://img.shields.io/badge/MQTT-660066?logo=mqtt&logoColor=white) ![Arduino](https://img.shields.io/badge/Arduino-00979D?logo=arduino&logoColor=white) ![Python](https://img.shields.io/badge/Python-3776AB?logo=python&logoColor=white)

A learning project: get a cheap ESP-201 board online, read a DHT temperature/humidity sensor, and watch the values land on a ThingsBoard dashboard — iterating on how the data gets there.

## What's inside

| Folder | What it is |
|---|---|
| [`ESP8266-201-Board-init/`](ESP8266-201-Board-init) | A step-by-step **setup guide** for the ESP-201 board in the Arduino IDE, plus the wiring **schematic** and a bring-up sketch. |
| [`V1/`](V1) | First experiments — DHT reading, a plain HTTP push to ThingsBoard, and early MQTT test sketches. |
| [`V2/`](V2) | An MQTT ESP sketch plus a small **gateway** (C and Python) that relays device data on to the server. |
| [`V3/`](V3) | The tidied-up **`esp-201`** sketch and a ThingsBoard dashboard export (`esp201.json`). |
| [`python/`](python) | Host-side helpers — device templates, a gateway and GPIO control scripts (paho-mqtt). |

## How it works

1. The **ESP-201** joins Wi-Fi and reads a DHT sensor.
2. It publishes telemetry to **ThingsBoard** — over HTTP in the earliest version, then over **MQTT** (device access token as the MQTT username).
3. ThingsBoard stores the telemetry and shows it on a dashboard.

## Configuration

All credentials are placeholders — set your own before flashing/running:

- **Wi-Fi:** `WIFI_AP` / `WIFI_PASSWORD` (or `ssid` / `password`) → `YOUR_WIFI_SSID` / `YOUR_WIFI_PASSWORD`
- **ThingsBoard:** `TOKEN` → `YOUR_ACCESS_TOKEN` (your device's access token from ThingsBoard)
- Point the host/broker address at your own ThingsBoard instance.

---

<sub>A hobby IoT project — mostly about learning the ESP8266 toolchain and ThingsBoard's device APIs.</sub>
