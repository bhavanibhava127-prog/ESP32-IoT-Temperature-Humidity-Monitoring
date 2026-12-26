#include <WiFi.h>
#include "DHT.h"
#include "ThingSpeak.h"

#define DHTPIN 15
#define DHTTYPE DHT22
#define LED 13

const char* ssid = "Wokwi-GUEST";
const char* password = "";

unsigned long channelID = 3629551;
const char* writeAPIKey = "A5TIE01RUY5HLD9E";

WiFiClient client;
DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(115200);

  pinMode(LED, OUTPUT);
  digitalWrite(LED, LOW);

  dht.begin();

  WiFi.begin(ssid, password);

  Serial.print("Connecting WiFi");

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println();
  Serial.println("WiFi Connected!");

  ThingSpeak.begin(client);
}

void loop() {
  float temperature = dht.readTemperature();
  float humidity = dht.readHumidity();

  if (isnan(temperature) || isnan(humidity)) {
    Serial.println("Sensor Error!");
    delay(2000);
    return;
  }

  Serial.println("--------------------");

  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println(" C");

  Serial.print("Humidity: ");
  Serial.print(humidity);
  Serial.println(" %");

  if (temperature >= 30 || humidity >= 60) {
    digitalWrite(LED, HIGH);
    Serial.println("LED ON");
  } else {
    digitalWrite(LED, LOW);
    Serial.println("LED OFF");
  }

  ThingSpeak.setField(1, temperature);
  ThingSpeak.setField(2, humidity);

  int response = ThingSpeak.writeFields(
    channelID, writeAPIKey
  );

  Serial.print("ThingSpeak Response: ");
  Serial.println(response);

  if (response == 200) {
    Serial.println("Cloud Update SUCCESS!");
  } else {
    Serial.println("Cloud Update FAILED!");
  }

  delay(20000);
}
