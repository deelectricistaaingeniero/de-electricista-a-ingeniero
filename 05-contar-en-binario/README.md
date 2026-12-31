# 5. Contar en binario con ocho luces

[![Ver el vídeo en YouTube](portada.jpg)](https://www.youtube.com/watch?v=zObvKfitrq0)

**[Ver el vídeo](https://www.youtube.com/watch?v=zObvKfitrq0)**

Con ocho luces no se cuenta hasta ocho, sino hasta **255**. Cada luz es un **bit**: apagada vale 0 y encendida vale 1. Ocho bits forman un **byte**.

## Cuánto vale cada luz

| Luz | 8.ª | 7.ª | 6.ª | 5.ª | 4.ª | 3.ª | 2.ª | 1.ª |
|---|---|---|---|---|---|---|---|---|
| **Valor** | 128 | 64 | 32 | 16 | 8 | 4 | 2 | 1 |

La de la derecha vale 1 y cada una vale el doble que la anterior.

**De binario a decimal:** suma las que están encendidas.

```
00001101 = 8 + 4 + 1 = 13
```

**De decimal a binario:** empieza por la izquierda y enciende cada valor que quepa en lo que te queda. Para el 100:

| Valor | 128 | 64 | 32 | 16 | 8 | 4 | 2 | 1 |
|---|---|---|---|---|---|---|---|---|
| ¿Cabe? | No | Sí | Sí | No | No | Sí | No | No |
| Queda | 100 | 36 | 4 | 4 | 4 | 0 | 0 | 0 |
| **Bit** | **0** | **1** | **1** | **0** | **0** | **1** | **0** | **0** |

**Sumar uno:** si la luz de la derecha está apagada, se enciende. Si está encendida, se apaga y te llevas una a la siguiente. Por eso, de 7 a 8 cambian cuatro luces:

```
7 = 00000111
8 = 00001000
```

**El límite:** con todas encendidas, 128 + 64 + 32 + 16 + 8 + 4 + 2 + 1 = 255. Contando el cero son 2⁸ = 256 combinaciones. Si sumas uno más, vuelve a 0.

## Montaje 1: con interruptores

Tú pones cada bit a mano. No necesita programa.

![Esquema: ocho ramas iguales entre 5 V y GND, cada una con un interruptor, una resistencia de 1 kΩ y un LED, con valores de 128 a 1](conexiones-interruptores.svg)

Puedes sacar los 5 V de los pines 5V y GND de un Arduino conectado por USB: las ocho luces juntas consumen unos 24 mA.

## Montaje 2: con Arduino

El programa [`contar_en_binario.ino`](contar_en_binario/contar_en_binario.ino) cuenta de 0 a 255 y vuelve a empezar. No necesita bibliotecas.

![Esquema: los pines 9 a 2 del Arduino Uno, cada uno con una resistencia de 1 kΩ y un LED a GND, con valores de 128 a 1](conexiones-arduino.svg)

| Pin | 9 | 8 | 7 | 6 | 5 | 4 | 3 | 2 |
|---|---|---|---|---|---|---|---|---|
| **Valor** | 128 | 64 | 32 | 16 | 8 | 4 | 2 | 1 |

Haz un montaje o el otro. No conectes los interruptores a 5 V en los mismos LED que ya lleva el Arduino: un pin a 0 V quedaría unido a los 5 V.

Una vuelta completa tarda 256 × 0,25 s = 64 segundos. Cambia `ESPERA_MS` para ir más rápido o más despacio.

**Pruébalo:** cambia `numero++;` por `numero = 100;` y compara las luces con la tabla de arriba.

## Materiales

| Cantidad | Pieza | Para qué montaje |
|---|---|---|
| 8 | LED rojo | Los dos |
| 8 | Resistencia de 1 kΩ, de ¼ W (marrón, negro, rojo) | Los dos |
| 1 | Placa de pruebas y cables | Los dos |
| 8 | Interruptor, o un bloque DIP de 8 | Interruptores |
| 1 | Arduino Uno o compatible, con cable USB | Arduino, o como fuente de 5 V |

## Los cálculos

```
Corriente de cada LED = (5 V − 2 V) ÷ 1000 Ω = 3 mA
Con las ocho encendidas = 8 × 3 mA = 24 mA
```

Son valores pequeños a propósito: se ven bien y quedan lejos de los 20 mA recomendados para cada pin del Uno.

## Por qué solo dos niveles

Dentro de un circuito hay voltajes, y siempre hay algo de ruido. Con dos niveles muy separados, ese ruido no cambia el número. En un Arduino Uno a 5 V:

| Voltaje en el pin | Qué lee |
|---|---|
| Menos de 1,5 V (0,3 × 5 V) | 0 |
| Entre 1,5 V y 3 V | No está garantizado: puede leer 0 o 1 |
| Más de 3 V (0,6 × 5 V) | 1 |

## Dónde verás el 255

- **Brillo de un LED en Arduino:** `analogWrite` va de 0 a 255.
- **Direcciones de red IPv4:** cada uno de sus cuatro números cabe en un byte, así que no pasa de 255.

## El reto

Están encendidas las luces de 128, 32, 8 y 2. ¿Qué número es?

<details>
<summary>Ver la solución</summary>

128 + 32 + 8 + 2 = **170**, que en binario es 10101010.

</details>

## Qué está comprobado

- El programa compila para Arduino Uno. En un simulador del procesador (simavr) muestra los 256 números en orden y vuelve a 0.
- **Los montajes no se han probado todavía con piezas reales.**

## Fuentes

- [Microchip: características eléctricas del ATmega328PB](https://onlinedocs.microchip.com/oxy/GUID-0EC909F9-8FB7-46B2-BF4B-05290662B5C3-en-US-12.1.1/GUID-6021D919-A79A-408F-970A-7BE478329E6E.html), de la misma familia que el ATmega328P del Arduino Uno: niveles de entrada de 0,3 y 0,6 veces la alimentación
- [Arduino: analogWrite](https://docs.arduino.cc/language-reference/en/functions/analog-io/analogWrite/)
