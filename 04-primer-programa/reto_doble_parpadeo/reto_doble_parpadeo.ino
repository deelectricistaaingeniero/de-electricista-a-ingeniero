// De Electricista a Ingeniero - Vídeo 4: solución del reto
// Dos parpadeos rápidos y un segundo de descanso.

const int LED = 13;
const int RAPIDO = 150;        // duración de cada destello, en ms
const int DESCANSO = 1000;     // pausa final, en ms

void setup() {
  pinMode(LED, OUTPUT);
}

void loop() {
  digitalWrite(LED, HIGH);     // primer destello
  delay(RAPIDO);
  digitalWrite(LED, LOW);
  delay(RAPIDO);

  digitalWrite(LED, HIGH);     // segundo destello
  delay(RAPIDO);
  digitalWrite(LED, LOW);
  delay(DESCANSO);             // descanso antes de repetir
}
