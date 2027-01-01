# 7. El contador que se vuelve negativo

[![Ver el vídeo en YouTube](portada.jpg)](https://www.youtube.com/watch?v=_HV0RQCkJx0)

**[Ver el vídeo](https://www.youtube.com/watch?v=_HV0RQCkJx0)**

Un contador llega a 32767, pasa una pieza más y marca **-32768**. El aparato no está roto: el número ya no cabe en la variable. Se llama **desbordamiento**, y la placa no avisa.

## Cuánto cabe en cada tipo

Valores en un Arduino Uno R3 y en las placas compatibles con ATmega328P:

| Tipo | Bits | Desde | Hasta |
|---|---|---|---|
| `byte` | 8 | 0 | 255 |
| `int` | 16 | -32768 | 32767 |
| `unsigned int` | 16 | 0 | 65535 |
| `long` | 32 | -2147483648 | 2147483647 |
| `unsigned long` | 32 | 0 | 4294967295 |

**Ojo con la placa.** En el Uno R4, en las placas ESP32 y en casi todos los ordenadores, un `int` tiene 32 bits. El mismo programa puede ir bien ahí y fallar en un Uno R3.

## Por qué sale negativo

En un `int`, el bit de la izquierda indica el signo. Los otros quince llegan hasta 32767. Al sumar uno, el acarreo llega hasta el bit del signo:

```
 32767 = 0111 1111 1111 1111
-32768 = 1000 0000 0000 0000
```

## Los programas

| Programa | Qué necesita | Qué hace |
|---|---|---|
| [`desbordamientos.ino`](desbordamientos/desbordamientos.ino) | Solo la placa | Enseña los fallos y sus arreglos en el Monitor Serie, a 9600 baudios |
| [`contador_lcd.ino`](contador_lcd/contador_lcd.ino) | Pantalla LCD y la biblioteca **LiquidCrystal I2C** | El contador del vídeo, con el fallo. Empieza en 32760 para no esperar |

El primero muestra esto en un Uno R3. Las dos últimas líneas salen a los 33 segundos:

```
int: 32767 + 1 = -32768
unsigned int: 65535 + 1 = 0
60 * 1000 con int = -5536
60 * 1000 con long = 60000
Espera 33 segundos...
millis en un int = -32768
millis en un unsigned long = 32768
```

Para arreglar el contador, cambia `int piezas` por `unsigned long piezas`.

## Montaje con pantalla

![Esquema: una pantalla LCD de 16x2 con módulo I2C conectada a un Arduino Uno R3: GND a GND, VCC a 5V, SDA a A4 y SCL a A5](conexiones.svg)

| Pantalla LCD I2C | Arduino Uno R3 |
|---|---|
| GND | GND |
| VCC | 5V |
| SDA | A4 |
| SCL | A5 |

| Cantidad | Pieza |
|---|---|
| 1 | Arduino Uno R3 o compatible, con cable USB |
| 1 | Pantalla LCD 16x2 con módulo I2C |
| 4 | Cables |

**Si la pantalla no muestra nada:** gira el tornillo azul del módulo para ajustar el contraste. Si sigue igual, cambia `0x27` por `0x3F` en el programa, porque hay módulos con las dos direcciones.

## Dos trampas habituales

**Guardar `millis()` en un `int`.** `millis()` cuenta milisegundos desde que arranca la placa, y el límite llega enseguida:

```
32768 ms = 32,8 segundos
```

Usa siempre `unsigned long`. También vuelve a cero, pero a los 49,7 días. Para medir esperas, resta los tiempos y seguirá funcionando después de esa vuelta:

```cpp
if (millis() - inicio >= 1000) { /* ha pasado un segundo */ }
```

**Multiplicar con `int` y guardar en un `long`.** La cuenta se hace antes de guardar, y ya se ha desbordado:

```cpp
long mal  = 60 * 1000;    // -5536
long bien = 60L * 1000;   // 60000
```

La `L` hace que la cuenta se haga con `long`. De ahí sale el -5536: 60000 − 65536.

## Qué tipo elegir

Piensa en el número más grande que tendrá que guardar y deja margen.

| Para guardar | Tipo |
|---|---|
| Un brillo de 0 a 255 | `byte` |
| Una lectura de `analogRead`, de 0 a 1023 | `int` |
| Piezas de un contador que no se pone a cero | `unsigned long` |
| `millis()` o `micros()` | `unsigned long` |

## Para quien quiera afinar

En C y C++, desbordar un entero **con signo** al sumar o multiplicar es **comportamiento no definido**: el lenguaje no garantiza qué pasa. Lo que ves aquí, el salto a -32768, es lo que hace la placa en la práctica, pero no conviene contar con ello.

Con los tipos **sin signo** sí está definido: al pasar del máximo vuelven a 0. Por eso funciona la resta con `millis()`.

## El reto

Un contador de tipo `unsigned int` suma uno cada segundo. ¿Cuántas horas tarda en volver a cero?

<details>
<summary>Ver la solución</summary>

Tiene 65536 valores, del 0 al 65535, así que vuelve a cero a los 65536 segundos:

```
65536 ÷ 3600 = 18,2 horas
```

Son 18 horas, 12 minutos y 16 segundos.

</details>

## Qué está comprobado

- Los dos programas compilan para Arduino Uno R3.
- En un simulador del procesador (simavr), `desbordamientos.ino` da los resultados de arriba. El contador también pasa de 32767 a -32768, aunque ahí se ha probado enviando el número al Monitor Serie, sin pantalla.
- **No se han probado todavía en una placa real ni con la pantalla conectada.**

## Fuentes

- [Arduino: int](https://docs.arduino.cc/language-reference/en/variables/data-types/int/)
- [Arduino: millis](https://docs.arduino.cc/language-reference/en/functions/time/millis/)
- [Arduino: constantes enteras y la letra L](https://docs.arduino.cc/language-reference/en/variables/constants/integerConstants/)
