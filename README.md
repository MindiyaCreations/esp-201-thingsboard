# 📡 ESP → ThingsBoard

> A **reusable starting point** for getting an **ESP** board talking to a **ThingsBoard** IoT dashboard. Drop in your Wi-Fi details and device access token, map your pins, and your board streams sensor telemetry (and takes commands back) over MQTT — ready to copy into your own project.

![ESP8266](https://img.shields.io/badge/ESP8266-ESP--201-E7352C?logo=espressif&logoColor=white) ![ThingsBoard](https://img.shields.io/badge/ThingsBoard-IoT-316FEA) ![MQTT](https://img.shields.io/badge/MQTT-660066?logo=mqtt&logoColor=white) ![PubSubClient](https://img.shields.io/badge/PubSubClient-MQTT-444) ![Arduino](https://img.shields.io/badge/Arduino-00979D?logo=arduino&logoColor=white) ![Python](https://img.shields.io/badge/Python-3776AB?logo=python&logoColor=white)

I built this as a **small library / template** so anyone can connect an ESP board to ThingsBoard without starting from scratch. It began as a project on a cheap **ESP-201 (ESP8266)** — reading a DHT sensor and driving LEDs, a relay and a buzzer — but the connect-and-publish pattern is meant to be lifted straight into other IoT projects.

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

## Use it in your own project

The sketch under [`V3/esp-201/`](V3/esp-201) is the cleanest starting point. To reuse it:

1. **Install the libraries** (Arduino IDE): `PubSubClient`, `ArduinoJson`, and `DHT sensor library`.
2. **Set your Wi-Fi** — `ssid` / `password`.
3. **Set your ThingsBoard access token** — copy it from your device in ThingsBoard (**Device → Manage credentials**).
4. **Point it at your server** — `mqtt_broker` to your ThingsBoard host (`demo.thingsboard.io` or your own instance).
5. **Map your pins / sensor** — the pin `#define`s and DHT type are all at the top of the sketch.
6. **Flash and go** — the board connects, publishes telemetry, and can receive attribute/RPC commands back.

Telemetry is published with ThingsBoard's MQTT API (device access token as the MQTT username, topic `v1/devices/me/telemetry`). The [`python/`](python) scripts show the same thing host-side, including a **gateway** that fans several devices through one connection (`v1/gateway/...`).

### Running it on an ESP32

The MQTT flow (PubSubClient + access token) is identical on an ESP32 — just swap the Wi-Fi header:

```cpp
#include <ESP8266WiFi.h>   // ESP-201 / ESP8266
#include <WiFi.h>          // ESP32
```

Everything else — PubSubClient, the topics, the JSON payloads — stays the same.

## Configuration

All credentials are placeholders — set your own before flashing/running:

- **Wi-Fi:** `WIFI_AP` / `WIFI_PASSWORD` (or `ssid` / `password`) → `YOUR_WIFI_SSID` / `YOUR_WIFI_PASSWORD`
- **ThingsBoard:** `TOKEN` → `YOUR_ACCESS_TOKEN` (your device's access token from ThingsBoard)
- Point the host/broker address at your own ThingsBoard instance.

### Keeping credentials out of git

Don't hard-code real values into the sketches. Instead:

```sh
cp secrets.example.h secrets.h   # then edit secrets.h with your own values
```

`secrets.h` is already listed in [`.gitignore`](.gitignore), so it won't be committed.
In a sketch, `#include "secrets.h"` and use the macros (`WIFI_SSID`, `WIFI_PASSWORD`,
`THINGSBOARD_HOST`, `THINGSBOARD_TOKEN`) in place of the inline `YOUR_...` placeholders.

> ⚠️ If a credential is ever committed by mistake, treat it as compromised and rotate it
> (change the Wi-Fi password / regenerate the ThingsBoard token) — removing it from history
> is not enough on its own.

---

<sub>A small reusable ESP → ThingsBoard template — built on an ESP8266 (ESP-201), easily ported to ESP32.</sub>
