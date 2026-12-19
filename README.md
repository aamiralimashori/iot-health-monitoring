# IoT health monitoring and alerts

**MUET team project · March–May 2024** · Arduino Uno, ESP8266 and ThingSpeak

A gap in a remote chart can mean two quite different things. The sensor may have missed a reading, or the device may have a complete reading that it couldn’t send. I wanted a small example where you could see the difference.

Our classroom prototype used an LM35 sensor, a fingertip pulse sensor, a 16×2 LCD and a local LED. We also explored sending measurements over Wi-Fi with an ESP8266 and viewing the history in ThingSpeak.

## Try it without sensors

[Download the ZIP](https://github.com/aamiralimashori/iot-health-monitoring/archive/refs/heads/main.zip), extract it and open **demo.html**. The six invented samples match the [Arduino replay](telemetry_demo/telemetry_demo.ino). You can change each input and see the serial line update.

[![Sample 4 has both readings but no Wi-Fi connection. The local record is complete and the status is LOCAL_ONLY.](preview.png)](https://github.com/aamiralimashori/iot-health-monitoring/archive/refs/heads/main.zip)

Start on **sample 4**. Turn Wi-Fi back on. Now remove the pulse reading. The link is working, but the record is incomplete. A missing value appears as `NA` because printing zero would suggest a measurement was taken.

| Samples | Expected status | What happened |
| --- | --- | --- |
| 1, 2 and 6 | `READY` | Both values are present and the simulated link is up. Delivery still needs confirmation. |
| 3 and 5 | `SKIP_INCOMPLETE` | One measurement is missing. |
| 4 | `LOCAL_ONLY` | Both measurements are available on the device while the link is down. |

## Run the Arduino sketch

Open `telemetry_demo/telemetry_demo.ino` in the Arduino IDE, select an Uno and open the serial monitor at **9600 baud** after uploading. The first sample appears immediately. One more follows every two seconds and the sequence repeats.

To compile with the Arduino AVR board package installed, run

```sh
arduino-cli compile --fqbn arduino:avr:uno telemetry_demo
```

The sketch prints to the serial monitor only. The browser replay and sketch use synthetic numbers for testing data handling. They collect no personal data and make no clinical assessment.

[All engineering projects](https://github.com/aamiralimashori/engineering-projects)
