// Simple WiFi Connection for ESP32-C6
// WPA2 WiFi connection example

#include <WiFi.h>

// Replace with your WiFi credentials
const char* ssid = "Verizon_B3KGD7";
const char* password = "YOUR_WIFI_PASSWORD";

void setup() {
  Serial.begin(115200);
  delay(1000);
  
  // Set WiFi mode to Station (client)
  WiFi.mode(WIFI_STA);
  
  // Disable auto-reconnect initially to have manual control
  WiFi.setAutoReconnect(false);
  
  Serial.println("\nConnecting to WiFi...");
  Serial.print("SSID: ");
  Serial.println(ssid);
  
  WiFi.begin(ssid, password);
  
  // Wait for connection with timeout
  int attempts = 0;
  int maxAttempts = 20; // 10 seconds timeout
  
  while (WiFi.status() != WL_CONNECTED && attempts < maxAttempts) {
    delay(500);
    Serial.print(".");
    attempts++;
  }
  
  if (WiFi.status() == WL_CONNECTED) {
    Serial.println("\nWiFi connected!");
    Serial.print("IP address: ");
    Serial.println(WiFi.localIP());
    
    // Now enable auto-reconnect
    WiFi.setAutoReconnect(true);
  } else {
    Serial.println("\nFailed to connect to WiFi!");
    Serial.print("Status: ");
    Serial.println(WiFi.status());
  }
}

void loop() {
  // Check connection status periodically
  if (WiFi.status() == WL_CONNECTED) {
    // WiFi is connected
    delay(10000);
  } else {
    Serial.println("WiFi disconnected! Attempting to reconnect...");
    WiFi.disconnect();
    delay(1000);
    WiFi.begin(ssid, password);
    
    int attempts = 0;
    while (WiFi.status() != WL_CONNECTED && attempts < 20) {
      delay(500);
      Serial.print(".");
      attempts++;
    }
    
    if (WiFi.status() == WL_CONNECTED) {
      Serial.println("\nReconnected!");
      Serial.print("IP address: ");
      Serial.println(WiFi.localIP());
    } else {
      Serial.println("\nReconnection failed!");
    }
    delay(5000);
  }
}
