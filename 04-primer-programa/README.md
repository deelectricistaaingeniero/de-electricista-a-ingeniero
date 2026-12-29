# 4. Tu primer programa en C enciende un LED

[![Ver el vídeo en YouTube](portada.jpg)](https://www.youtube.com/watch?v=jDsjKF17_q8)

**[Ver el vídeo](https://www.youtube.com/watch?v=jDsjKF17_q8)**

Un programa de pocas líneas que hace parpadear un LED, y un fallo muy común: el programa compila, pero el LED parece siempre encendido.

## Conexiones

![Esquema: del pin 13 del Arduino Uno a una resistencia de 220 ohmios, de ahí a la pata larga de un LED rojo, y de la pata corta a GND](conexiones.svg)

| Desde | Hasta |
|---|---|
| Pin 13 | Resistencia de 220 Ω |
| Resistencia de 220 Ω | Pata larga del LED (ánodo, +) |
| Pata corta del LED (cátodo, −) | GND |

Haz las conexiones con el USB desenchufado.

## Materiales

| Cantidad | Pieza | Notas |
|---|---|---|
| 1 | Arduino Uno o compatible | Con un cable USB de datos |
| 1 | LED rojo | |
| 1 | Resistencia de 220 Ω, de ¼ W | Rojo, rojo, marrón |
| 1 | Placa de pruebas y cables | |

## Los programas

No necesitan ninguna biblioteca.

| Programa | Qué hace |
|---|---|
| [`parpadeo.ino`](parpadeo/parpadeo.ino) | Un segundo encendido y un segundo apagado |
| [`siempre_encendido.ino`](siempre_encendido/siempre_encendido.ino) | El del fallo: compila, pero no se ve parpadear |

```cpp
const int LED = 13;

void setup() {
  pinMode(LED, OUTPUT);
}

void loop() {
  digitalWrite(LED, HIGH);
  delay(1000);
  digitalWrite(LED, LOW);
  delay(1000);
}
```

| Línea | Qué hace |
|---|---|
| `const int LED = 13;` | Da un nombre al número 13. `const` significa que no puede cambiar |
| `void setup()` | Se ejecuta una vez, al arrancar la placa |
| `pinMode(LED, OUTPUT);` | Configura el pin como salida |
| `void loop()` | Se repite sin parar |
| `digitalWrite(LED, HIGH);` | Pone el pin a 5 V y el LED se enciende |
| `delay(1000);` | Espera 1000 milisegundos, es decir, un segundo |
| `digitalWrite(LED, LOW);` | Pone el pin a 0 V y el LED se apaga |

**¿C o C++?** Arduino compila en C++, un lenguaje que parte de C. Las variables, las funciones y los puntos y coma de este programa funcionan igual en los dos.

## Por qué parece siempre encendido

Sin el último `delay(1000);`, el LED se apaga y `loop()` vuelve a empezar enseguida. En el simulador, el apagado dura unos **6 microsegundos** de cada segundo: imposible de ver.

El ordenador no avisa, porque el programa está bien escrito. Lo que falla es la idea.

## La cuenta de la resistencia

El LED rojo se queda con unos 2 V y el resto cae en la resistencia:

```
I = (5 V − 2 V) ÷ 220 Ω = 0,0136 A ≈ 14 mA
```

Queda por debajo de los 20 mA recomendados para cada pin del Uno. Sin resistencia, la corriente podría dañar el LED o el pin.

## Si no funciona

| Qué ves | Qué puede pasar |
|---|---|
| No compila | Falta un punto y coma, una llave o hay una errata. El aviso puede señalar la línea siguiente a la del fallo |
| Compila, pero no se carga | Revisa la placa y el puerto elegidos, y que el cable USB sea de datos |
| Parpadea el LED de la placa (**L**) y el tuyo no | El programa está bien. Tu LED puede estar al revés o hay una conexión suelta |
| No parpadea ninguno | El programa no se ha cargado o la placa no tiene alimentación |

El LED marcado con una **L** en el Arduino Uno también está en el pin 13, así que sirve para saber si el fallo está en el programa o en el montaje.

## El reto

Haz que el LED dé dos parpadeos rápidos y descanse un segundo. Inténtalo antes de mirar.

<details>
<summary>Ver una solución</summary>

```cpp
void loop() {
  digitalWrite(LED, HIGH);
  delay(150);
  digitalWrite(LED, LOW);
  delay(150);

  digitalWrite(LED, HIGH);
  delay(150);
  digitalWrite(LED, LOW);
  delay(1000);
}
```

El programa completo está en [`reto_doble_parpadeo.ino`](reto_doble_parpadeo/reto_doble_parpadeo.ino).

</details>

## Qué está comprobado

- Los tres programas compilan para Arduino Uno y se han ejecutado en un simulador del procesador (simavr), donde los tiempos salen como se explica aquí.
- **No se han probado todavía en una placa real.**

## Fuentes

- [Arduino: ejemplo Blink](https://docs.arduino.cc/built-in-examples/basics/Blink/)
