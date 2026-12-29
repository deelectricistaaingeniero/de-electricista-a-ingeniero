// De Electricista a Ingeniero - Vídeo 4: tu primer programa en C
// PROGRAMA CON UN FALLO A PROPÓSITO: compila, pero el LED no parpadea.
// Falta la última espera, así que el LED se apaga solo un instante
// antes de que loop() vuelva a empezar y lo encienda.

const int LED = 13;

void setup() {
  pinMode(LED, OUTPUT);
}

void loop() {
  digitalWrite(LED, HIGH);
  delay(1000);
  digitalWrite(LED, LOW);
  // aquí falta: delay(1000);
}
