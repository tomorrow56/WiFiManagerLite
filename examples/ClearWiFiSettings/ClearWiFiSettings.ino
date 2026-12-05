#include <Arduino.h>
#include <WiFi.h>
#include <esp_wifi.h>

void setup() {
  Serial.begin(115200);
  delay(1000);

  Serial.println("=== WiFi Settings Clear Tool ===");
  Serial.println("Restoring WiFi persistent settings to defaults...");
  Serial.println("Other NVS data, including Preferences namespaces, is preserved.");

  WiFi.mode(WIFI_STA);

  esp_err_t err = esp_wifi_restore();
  if (err == ESP_OK) {
    Serial.println("WiFi settings restored successfully");
  } else {
    Serial.printf("WiFi settings restore failed: %s\n", esp_err_to_name(err));
  }

  WiFi.mode(WIFI_OFF);
  delay(500);

  Serial.println("\n=== WiFi Settings Cleared ===");
  Serial.println("Stored WiFi credentials have been reset without erasing the entire NVS partition.");
  Serial.println("You can now upload your main sketch.");
  Serial.println("Device will restart in 5 seconds...");

  delay(5000);
  ESP.restart();
}

void loop() {
  // Nothing to do here
}
