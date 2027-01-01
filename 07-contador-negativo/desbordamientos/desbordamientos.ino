// De Electricista a Ingeniero - Vídeo 7: el contador que se vuelve negativo
// Muestra los fallos y sus arreglos en el Monitor Serie, a 9600 baudios.
// No necesita bibliotecas ni conectar nada.
// Los resultados son los de un Arduino Uno R3, con int de 16 bits.

void setup() {
  Serial.begin(9600);

  // "volatile" evita que el compilador haga la cuenta por adelantado
  volatile int piezas = 32767;
  piezas = piezas + 1;
  Serial.print("int: 32767 + 1 = ");
  Serial.println(piezas);

  volatile unsigned int segundos = 65535;
  segundos = segundos + 1;
  Serial.print("unsigned int: 65535 + 1 = ");
  Serial.println(segundos);

  volatile int a = 60;
  volatile int b = 1000;
  long mal = a * b;            // multiplica con int y se desborda
  long bien = (long)a * b;     // multiplica con long: igual que 60L * 1000
  Serial.print("60 * 1000 con int = ");
  Serial.println(mal);
  Serial.print("60 * 1000 con long = ");
  Serial.println(bien);

  Serial.println("Espera 33 segundos...");
}

void loop() {
  static bool avisado = false;
  int tiempoMal = millis();              // no cabe a partir de 32768 ms
  unsigned long tiempoBien = millis();   // el tipo correcto

  if (tiempoMal < 0 && !avisado) {
    avisado = true;
    Serial.print("millis en un int = ");
    Serial.println(tiempoMal);
    Serial.print("millis en un unsigned long = ");
    Serial.println(tiempoBien);
  }
}
