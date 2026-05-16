#include <Adafruit_NeoPixel.h>

// Wonrabi ESP32-C6 typically uses GPIO 8 for the NeoPixel/WS2812 LED
#define LED_PIN        8   
#define NUM_LEDS       1 

// Parameter 1 = number of pixels in strip
// Parameter 2 = pin number (8)
// Parameter 3 = pixel type flags, specific to WS2812 (NEO_GRB + NEO_KHZ800)
Adafruit_NeoPixel pixels(NUM_LEDS, LED_PIN, NEO_RGB + NEO_KHZ800);

void setup() {
  Serial.begin(115200);
  delay(1000); // Give the serial connection time to settle
  Serial.println("\n--- Starting RGB LED Test ---");
  
  pixels.begin(); // Initialize the NeoPixel library
  pixels.clear(); // Turn off all LEDs initially
}

void loop() {
  // Red
  pixels.setPixelColor(0, pixels.Color(100, 0, 0)); // Set pixel 0 to Red (medium brightness)
  pixels.show();                                   // Send the color data to the LED
  Serial.println("Color: Red");
  delay(1000);                                     // Wait for 1 second

  // Green
  pixels.setPixelColor(0, pixels.Color(0, 100, 0)); // Set to Green
  pixels.show();
  Serial.println("Color: Green");
  delay(1000);

  // Blue
  pixels.setPixelColor(0, pixels.Color(0, 0, 100)); // Set to Blue
  pixels.show();
  Serial.println("Color: Blue");
  delay(1000);
}