#include <Arduino.h>
#include <WiFi.h>
#include <HTTPClient.h>
#include <ArduinoMqttClient.h>
#include <ArduinoJson.h>
WiFiClient wifiClient;
MqttClient mqttClient(wifiClient);
void setup() {
Serial.begin(115200);
JsonDocument doc;
doc["status"] = "OK";
doc["message"] = "Examenomgeving operationeel";
serializeJsonPretty(doc, Serial);
Serial.println();
Serial.println("Test");
}
void loop() {
delay(1000);
}
