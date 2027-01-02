/****************************************************************
 * secrets.example.h  —  TEMPLATE (safe to commit)
 *
 * Copy this file to `secrets.h`, fill in your real values, and
 * keep `secrets.h` OUT of git (it is listed in .gitignore).
 *
 *   cp secrets.example.h secrets.h   # then edit secrets.h
 *
 * In a sketch, replace the inline "YOUR_..." placeholders with an
 * include and the macros below, e.g.:
 *
 *   #include "secrets.h"
 *   ...
 *   WiFi.begin(WIFI_SSID, WIFI_PASSWORD);
 *   tb.connect(THINGSBOARD_HOST, THINGSBOARD_TOKEN);
 ****************************************************************/

#ifndef SECRETS_H
#define SECRETS_H

// ---- WiFi ----
#define WIFI_SSID          "YOUR_WIFI_SSID"
#define WIFI_PASSWORD      "YOUR_WIFI_PASSWORD"

// ---- ThingsBoard ----
// Host/IP of your ThingsBoard server (e.g. "demo.thingsboard.io" or a LAN IP)
#define THINGSBOARD_HOST   "YOUR_THINGSBOARD_HOST"

// Device access token (ThingsBoard -> Devices -> your device -> Manage credentials)
#define THINGSBOARD_TOKEN  "YOUR_ACCESS_TOKEN"

// Optional: MQTT username if you authenticate with user/password instead of a token
#define MQTT_USER          "YOUR_MQTT_USER"

#endif  // SECRETS_H
