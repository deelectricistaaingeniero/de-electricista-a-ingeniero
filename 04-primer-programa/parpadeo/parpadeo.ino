// De Electricista a Ingeniero - Vídeo 4: tu primer programa en C
// Enciende un LED un segundo y lo apaga otro segundo, sin parar.

const int LED = 13;            // pin donde está conectado el LED

void setup() {                 // se ejecuta una sola vez, al arrancar
  pinMode(LED, OUTPUT);        // el pin 13 será una salida
}

void loop() {                  // se repite sin parar
  digitalWrite(LED, HIGH);     // enciende: 5 V en el pin
  delay(1000);                 // espera 1000 ms = 1 segundo
  digitalWrite(LED, LOW);      // apaga: 0 V en el pin
  delay(1000);                 // espera otro segundo, ya apagado
}
