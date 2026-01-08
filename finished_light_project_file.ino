#include <FastLED.h>

#define NUM_LEDS 256
#define DATA_PIN 12

CRGB leds[NUM_LEDS];

//array lists for pattern 1
int redLEDs[] = {37,36,42,59,69,74,91,101,100,106,123,132,140,141,146,145,147,127,128};
int whiteLEDs[] = {0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25,26,27,28,29,30,31,43,53,52,58,75,85,84,90,107,117,122,124,131,139,140,126,129,142,143,112,200,201,202,203,204,205,206,207,208,209,210,211,212,213,214,215,216,217,218,219,220,221,222,223,224,225,226,227,228,229,230,231,232,233,234,235,236,237,238,239,240,241,242,243,244,245,246,247,248,249,250,251,252,253,254,255};
int blueLEDs[] = {34,48,68,73,82,96,116,121,130,144,164,169,178,192};
// array lists for pattern 2
int red2LEDs[] = {37,36,42,59,69,74,91,101,106,123,132,140,141,146,145,147,127};
int white2LEDs[] = {0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25,26,27,28,29,30,31,43,53,58,75,85,84,90,107,117,122,124,131,139,140,126,129,142,143,112,200,201,202,203,204,205,206,207,208,209,210,211,212,213,214,215,216,217,218,219,220,221,222,223,224,225,226,227,228,229,230,231,232,233,234,235,236,237,238,239,240,241,242,243,244,245,246,247,248,249,250,251,252,253,254,255,16,68,116};
int blue2LEDs[] = {176,162,148,153,105,57,66,114,128,32,100,52,80,196};
// array lists for pattern 3
int red3LEDs[] = {37,42,59,69,74,91,101,106,132,140,141,145,147,127,128,100,123};
int white3LEDs[] = {52,0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25,26,27,28,29,30,31,43,53,58,75,85,90,107,117,122,124,131,139,140,126,129,142,143,200,201,202,203,204,205,206,207,208,209,210,211,212,213,214,215,216,217,218,219,220,221,222,223,224,225,226,227,228,229,230,231,232,233,234,235,236,237,238,239,240,241,242,243,244,245,246,247,248,249,250,251,252,253,254,255,16,68,116};
int blue3LEDs[] = {137,185,89,41,146,160,112,50,194,64,132,36,84,180,98};


void setup() {
  delay(1000);
  FastLED.addLeds<WS2811, DATA_PIN, GRB>(leds, NUM_LEDS);
  FastLED.clear();
  FastLED.setBrightness(31);
  delay(500);
}

void setLEDColors(int* LEDs, int numLEDs, CRGB color) {
  for (int i = 0; i < numLEDs; i++) {
    leds[LEDs[i]] = color;
  }
}

void loop() {
  // Set pattern one
  setLEDColors(redLEDs, sizeof(redLEDs) / sizeof(redLEDs[0]), CRGB(255, 0, 0));
  setLEDColors(whiteLEDs, sizeof(whiteLEDs) / sizeof(whiteLEDs[0]), CRGB(255, 255, 255));
  setLEDColors(blueLEDs, sizeof(blueLEDs) / sizeof(blueLEDs[0]), CRGB(55, 55, 255));
  // Wait for 1 second
  FastLED.show();
  delay(500);

  // Clear all LEDs
  FastLED.clear();


    // Set pattern two
  setLEDColors(red2LEDs, sizeof(red2LEDs) / sizeof(red2LEDs[0]), CRGB(255, 0, 0));
  setLEDColors(white2LEDs, sizeof(white2LEDs) / sizeof(white2LEDs[0]), CRGB(255, 255, 255));
  setLEDColors(blue2LEDs, sizeof(blue2LEDs) / sizeof(blue2LEDs[0]), CRGB(55, 55, 255));
  
  // Wait for 1 second
  FastLED.show();
  delay(500);

  // Clear all LEDs
  FastLED.clear();



    // Set pattern three
  setLEDColors(red3LEDs, sizeof(red3LEDs) / sizeof(red3LEDs[0]), CRGB(255, 0, 0));
  setLEDColors(white3LEDs, sizeof(white3LEDs) / sizeof(white3LEDs[0]), CRGB(255, 255, 255));
  setLEDColors(blue3LEDs, sizeof(blue3LEDs) / sizeof(blue3LEDs[0]), CRGB(55, 55, 255));
  
  // Wait for 1 second
  FastLED.show();
  delay(500);

  // Clear all LEDs
  FastLED.clear();

}