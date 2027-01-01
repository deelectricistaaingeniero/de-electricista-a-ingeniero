// De Electricista a Ingeniero - Vídeo 7: el contador que se vuelve negativo
// PROGRAMA CON UN FALLO A PROPÓSITO: cuenta piezas en una pantalla LCD y,
// al pasar de 32767, el número sale en negativo.
//
// Biblioteca: LiquidCrystal I2C
// Para arreglarlo, cambia el tipo de "piezas" de int a unsigned long.

#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);   // si no se ve nada, prueba con 0x3F

int piezas = 32760;                   // empieza cerca del límite para no esperar

void setup() {
  lcd.init();
  lcd.backlight();
  lcd.print("Piezas:");
}

void loop() {
  lcd.setCursor(0, 1);
  lcd.print(piezas);
  lcd.print("      ");                // borra los restos del número anterior
  delay(1000);
  piezas++;
}
