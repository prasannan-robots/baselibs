# baselibs

Arduino libraries.

## LoRaTransceiver

A thin wrapper over [LoRa](https://github.com/sandeepmistry/arduino-LoRa) that adds a
checksum and a simple ACK/NACK retry scheme on top of raw packets.

```cpp
#include "LoRaTransceiver.h"

// SS, RST, DIO0 pins; optional NACK retry limit and ACK timeout (ms)
LoRaTransceiver lora(5, 14, 27);

void setup() {
  Serial.begin(9600);
  lora.begin(433E6);          // set your region's frequency
}

void loop() {
  lora.send("Hello, world!");
  if (lora.checkForAck()) Serial.println("acknowledged");

  String message = lora.receive();
  if (message != "") Serial.println("received: " + message);
  delay(1000);
}
```

See `LoraTransceiver/Lora.ino` for the full example.
