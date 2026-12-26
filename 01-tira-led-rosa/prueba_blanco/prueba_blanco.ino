// De Electricista a Ingeniero - Vídeo 1: la tira LED que se vuelve rosa
// Enciende toda la tira en blanco para medir el voltaje al principio,
// en el centro y al final.
//
// Biblioteca: FastLED
// Alimenta la tira con una fuente externa de 5 V, no desde el Arduino,
// y une la masa de la fuente con la del Arduino.

#include <FastLED.h>

const int PIN_DATOS = 6;
const int NUM_LEDS = 300;       // 5 m de 60 LED por metro
const int LIMITE_MA = 3000;     // consumo máximo estimado: 3 A

CRGB leds[NUM_LEDS];

void setup() {
  FastLED.addLeds<WS2812B, PIN_DATOS, GRB>(leds, NUM_LEDS);
  FastLED.setMaxPowerInVoltsAndMilliamps(5, LIMITE_MA);
  fill_solid(leds, NUM_LEDS, CRGB::White);
  FastLED.show();
}

void loop() {
  FastLED.show();               // repite el color por si la tira pierde la señal
  delay(500);
}
