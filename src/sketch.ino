
#define BLYNK_TEMPLATE_ID "YOUR_TEMPLATE_ID"
#define BLYNK_TEMPLATE_NAME "Minor Project 3"
#define BLYNK_AUTH_TOKEN "YOUR_AUTH_TOKEN"

#define BLYNK_PRINT Serial

#include <WiFi.h>
#include <BlynkSimpleEsp32.h>
#include <DHT.h>

// WiFi credentials
char ssid[] = "YOUR_WIFI_NAME";
char pass[] = "YOUR_WIFI_PASSWORD";

// Pin configuration
#define LED_PIN 2
#define DHT_PIN 4
#define DHT_TYPE DHT22

// Initialize DHT sensor
DHT dht(DHT_PIN, DHT_TYPE);

// Blynk timer
BlynkTimer timer;

// LED control from Blynk dashboard
BLYNK_WRITE(V0)
{
  int ledState = param.asInt();

  digitalWrite(LED_PIN, ledState);

  Serial.print("LED State: ");
  Serial.println(ledState ? "ON" : "OFF");
}

// Synchronize LED switch after reconnecting
BLYNK_CONNECTED()
{
  Blynk.syncVirtual(V0);
}

// Read sensor and send data to Blynk
void sendSensorData()
{
  float temperature = dht.readTemperature();
  float humidity = dht.readHumidity();

  if (isnan(temperature) || isnan(humidity))
  {
    Serial.println("DHT22 sensor reading failed!");
    return;
  }

  // Send readings to Blynk
  Blynk.virtualWrite(V1, temperature);
  Blynk.virtualWrite(V2, humidity);

  // Serial Monitor output
  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println(" °C");

  Serial.print("Humidity: ");
  Serial.print(humidity);
  Serial.println(" %");
}

void setup()
{
  Serial.begin(115200);

  // Configure LED
  pinMode(LED_PIN, OUTPUT);
  digitalWrite(LED_PIN, LOW);

  // Initialize DHT22
  dht.begin();

  // Connect ESP32 to Blynk
  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);

  // Read sensor every 2 seconds
  timer.setInterval(2000L, sendSensorData);

  Serial.println("Minor Project 3 Started!");
}

void loop()
{
  Blynk.run();
  timer.run();
}
