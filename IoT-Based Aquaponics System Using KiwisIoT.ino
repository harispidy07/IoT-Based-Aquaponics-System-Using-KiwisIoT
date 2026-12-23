#include <ESP8266WiFi.h>
#include <KiwisIoT.h>
#include <OneWire.h>
#include <DallasTemperature.h>
#include <DHT.h>

// Wi-Fi Configuration
const char* ssid = "YOUR_WIFI_NAME";
const char* pass = "YOUR_WIFI_PASSWORD";

// KiwisIoT Configuration
const char* topic = "YOUR_KIWISIOT_TOPIC_ID";

KiwisIoT kiwisiot(ssid, pass, topic);

// DS18B20 Configuration
#define ONE_WIRE_BUS D2

OneWire oneWire(ONE_WIRE_BUS);
DallasTemperature waterSensor(&oneWire);

// DHT11 Configuration
#define DHT_PIN D4
#define DHT_TYPE DHT11

DHT dht(DHT_PIN, DHT_TYPE);

// Measurement Interval
unsigned long lastUpdate = 0;
const unsigned long updateInterval = 5000;

// Sensor Variables
float waterTemperature = 0;
float airTemperature = 0;
float humidity = 0;

void setup() {

  Serial.begin(115200);

  // Initialize DS18B20
  waterSensor.begin();

  // Initialize DHT11
  dht.begin();

  // Initialize KiwisIoT
  kiwisiot.begin();

  Serial.println("IoT-Based Aquaponics Monitoring Started");

}

void loop() {

  // Maintain KiwisIoT connection
  kiwisiot.run();

  if (millis() - lastUpdate >= updateInterval) {

    lastUpdate = millis();

    // Read Water Temperature
    waterSensor.requestTemperatures();

    waterTemperature =
      waterSensor.getTempCByIndex(0);

    // Read Air Temperature and Humidity
    airTemperature = dht.readTemperature();

    humidity = dht.readHumidity();

    // Check DS18B20 Reading
    if (waterTemperature == DEVICE_DISCONNECTED_C ||
        waterTemperature < -55 ||
        waterTemperature > 125) {

      Serial.println("DS18B20 Sensor Error");

    } else {

      Serial.print("Water Temperature: ");
      Serial.print(waterTemperature);
      Serial.println(" °C");

      kiwisiot.send("0", String(waterTemperature));

    }

    // Check DHT11 Reading
    if (isnan(airTemperature) || isnan(humidity)) {

      Serial.println("DHT11 Sensor Error");

    } else {

      Serial.print("Air Temperature: ");
      Serial.print(airTemperature);
      Serial.println(" °C");

      Serial.print("Humidity: ");
      Serial.print(humidity);
      Serial.println(" %");

      kiwisiot.send("1", String(airTemperature));
      kiwisiot.send("2", String(humidity));

    }

    Serial.println("--------------------------");

  }

}