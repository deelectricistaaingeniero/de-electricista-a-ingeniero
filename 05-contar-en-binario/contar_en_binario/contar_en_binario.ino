// De Electricista a Ingeniero - Vídeo 5: contar en binario con 8 luces
// Cuenta de 0 a 255 y vuelve a empezar. Cada LED es un bit.

const int NUM_BITS = 8;
// El primer pin es la luz que vale 1 y el último, la que vale 128.
const int PINES[NUM_BITS] = {2, 3, 4, 5, 6, 7, 8, 9};
const int ESPERA_MS = 250;     // tiempo que se ve cada número

byte numero = 0;               // un byte: solo puede ir de 0 a 255

void mostrar(byte valor) {
  for (int i = 0; i < NUM_BITS; i++) {
    digitalWrite(PINES[i], bitRead(valor, i));   // bit a 1: LED encendido
  }
}

void setup() {
  for (int i = 0; i < NUM_BITS; i++) {
    pinMode(PINES[i], OUTPUT);
  }
}

void loop() {
  mostrar(numero);
  delay(ESPERA_MS);
  numero++;                    // después de 255 vuelve solo a 0
}
