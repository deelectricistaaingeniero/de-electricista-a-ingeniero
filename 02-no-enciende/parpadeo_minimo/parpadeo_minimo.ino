// De Electricista a Ingeniero - Vídeo 2: no enciende
// Programa mínimo: hace parpadear un LED una vez por segundo.
// No necesita ninguna biblioteca.
//
// Empieza con el LED de la propia placa. Si parpadea, cambia PIN_LED por
// el pin de tu montaje (por ejemplo, 6) y prueba con un LED y una
// resistencia de 330 ohmios en serie entre ese pin y GND.

const int PIN_LED = LED_BUILTIN;

void setup() {
  pinMode(PIN_LED, OUTPUT);
}

void loop() {
  digitalWrite(PIN_LED, HIGH);
  delay(500);
  digitalWrite(PIN_LED, LOW);
  delay(500);
}
