# IoT health monitoring and alerts

**MUET team project · March – May 2024** · Arduino Uno, ESP8266 and ThingSpeak

We built a classroom prototype that displays temperature and pulse readings locally and explores how the same readings can be viewed remotely.

## Two parts of the project

The **Arduino prototype** used an LM35 temperature sensor, a fingertip pulse sensor and a 16×2 LCD. An LED provided a local indication. The **telemetry work** explored sending readings over Wi-Fi with an ESP8266 and viewing them over time in ThingSpeak.

```mermaid
flowchart LR
    T["LM35"] --> U["Arduino Uno"]
    P["Pulse sensor"] --> U
    U --> L["LCD and LED"]
    U --> W["ESP8266"]
    W -->|"Wi-Fi"| C["ThingSpeak"]
```

The diagram shows the intended data path. The local display and the remote chart answer different questions. One shows the most recent sample at the device, while the other shows how readings change over time.

## Bench checks

The following checks can be done with simulated inputs. They focus on the electronics and the delivery of readings.

| Input or condition | What to inspect |
| --- | --- |
| Repeated identical samples | Check that the display stays steady while the sample time advances. |
| A step change in the simulated input | Compare the displayed value with the next transmitted sample. |
| A missed transmission | Check whether the remote view distinguishes an old reading from a new one. |
| A disconnected sensor | Treat a missing sample separately from a measured zero. |

The prototype was an instrumentation exercise. We did not establish clinical accuracy. This repository contains no personal readings, Wi-Fi credentials or channel keys.

[All engineering projects](https://github.com/aamiralimashori/engineering-projects)
