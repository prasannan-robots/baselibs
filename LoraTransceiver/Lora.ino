#include "LoRaTransceiver.h"

// Create a new LoRaTransceiver object
// SS pin = 10, RST pin = 9, DIO0 pin = 2, (OPTIONALLY) NACK Retry Limit (Default = 3), (OPTIONALLY) ACK Timeout in milliseconds (Default = 2000)
LoRaTransceiver lora(5, 14, 27);

void setup() {
  Serial.begin(9600);
  while (!Serial);

  // Initialize the LoRa module with a frequency of 915 MHz
  lora.begin(433E6);
}

void loop() {
  // Send a message
  lora.send("Hello, world!");

  // Wait for an acknowledgement
  if (lora.checkForAck()) {
    Serial.println("Message acknowledged");
  } else {
    Serial.println("Message not acknowledged");
  }

  // Check for incoming messages
  String message = lora.receive();
  if (message != "") {
    Serial.println("Received message: " + message);
  }

  delay(1000);
}