# 1. Por qué tu tira LED se vuelve rosa al final

[![Ver el vídeo en YouTube](portada.jpg)](https://www.youtube.com/watch?v=0PK8Ug8ji0s)

**[Ver el vídeo](https://www.youtube.com/watch?v=0PK8Ug8ji0s)**

La tira empieza blanca y termina rosa porque el voltaje se pierde por el camino, en las pistas de cobre. El verde y el azul necesitan cerca de 3 V y el rojo se conforma con unos 2 V, así que al faltar voltaje el rojo es el que mejor aguanta.

**Solución:** alimentar la tira por los dos extremos. Con el mismo consumo, la caída máxima baja a la cuarta parte.

## Conexiones

![Esquema: una fuente de 5 V alimenta los dos extremos de la tira, con un fusible en cada positivo, y la masa del Arduino unida a la de la fuente](conexiones.svg)

| Desde | Hasta |
|---|---|
| Fuente +5 V | Fusible 1 y, de ahí, +5 V del **principio** de la tira |
| Fuente +5 V | Fusible 2 y, de ahí, +5 V del **final** de la tira |
| Fuente GND | GND del principio **y** del final de la tira |
| Fuente GND | GND del Arduino |
| Pin 6 del Arduino | Resistencia de 330 Ω y, de ahí, entrada de datos (DIN) de la tira |

- Los dos extremos van a la **misma fuente**.
- Los datos entran solo por el principio, siguiendo las flechas impresas en la tira.
- El Arduino se alimenta por su USB. No alimentes la tira desde el pin de 5 V del Arduino: 3 A son demasiados para la placa.

## Materiales

| Cantidad | Pieza | Notas |
|---|---|---|
| 1 | Tira WS2812B de 5 V, 5 m y 60 LED por metro | 300 LED |
| 1 | Fuente de 5 V | 5 A deja margen para el límite de 3 A del programa |
| 1 | Arduino Uno o compatible | |
| 2 | Fusible con portafusibles | Uno por cada positivo, junto a la fuente. Su valor no debe superar lo que aguanta el cable |
| 1 | Resistencia de 330 Ω | En la línea de datos, cerca de la tira |
| | Cable de 1,5 mm² | Para llevar la alimentación a los dos extremos |
| 1 | Multímetro | Para comprobar el resultado |

La resistencia de datos no sale en el vídeo. Es una precaución habitual que protege la entrada del primer LED.

## Los cálculos

Datos del ejemplo: 300 LED limitados a 3 A en total y unas pistas de 0,16 Ω por metro, contando ida y vuelta.

**Resistencia de la tira**

```
R = 5 m × 0,16 Ω/m = 0,8 Ω
```

**Caída alimentando por un extremo**

Al principio de la tira pasan los 3 A, pero cada LED se queda con su parte y al final ya no pasa casi nada. De media circula la mitad:

```
Caída = ½ × I × R = ½ × 3 A × 0,8 Ω = 1,2 V
Al último LED llegan 5 − 1,2 = 3,8 V
```

**Caída alimentando por los dos extremos**

Cada extremo se ocupa de media tira: la mitad de corriente por la mitad de cobre. El punto más débil pasa a ser el centro:

```
Caída = ½ × (I / 2) × (R / 2) = ½ × 1,5 A × 0,4 Ω = 0,3 V
Al centro llegan 5 − 0,3 = 4,7 V
```

De 1,2 V a 0,3 V: la cuarta parte.

**¿Y a plena potencia?**

```
300 LED × 60 mA = 18 A
Caída por un extremo = ½ × 18 A × 0,8 Ω = 7,2 V
```

Es más de los 5 V disponibles, así que la tira nunca llegará a pedir esos 18 A por un solo lado.

**El cable también cuenta.** Las cuentas anteriores suponen que al final de la tira llegan 5 V justos. Con 5 m de cable de 1,5 mm² hasta ese extremo, que son unos 0,12 Ω entre ida y vuelta, la caída máxima sube de 0,3 V a unos 0,4 V. Con un cable fino se pierde buena parte de la mejora.

## Comprobarlo

1. Carga [`prueba_blanco.ino`](prueba_blanco/prueba_blanco.ino). Enciende toda la tira en blanco y limita el consumo estimado a 3 A. Necesita la biblioteca **FastLED**.
2. Con la tira encendida, mide entre +5 V y GND al principio, en el centro y al final.
3. Compara:

| Qué mides | Qué significa |
|---|---|
| Menos de 5 V ya al principio | La fuente se queda corta o el cable que llega a la tira es fino |
| 5 V al principio y mucho menos al final | El voltaje se pierde en la tira: alimenta también el otro extremo |
| Menos de 4,5 V en algún punto | A ese punto le falta alimentación |

## Qué está comprobado

- Las cuentas se han repetido con una simulación de la tira LED a LED y coinciden: 1,2 V, 0,3 V y 7,2 V.
- El programa compila para Arduino Uno con FastLED 3.9.0. **No se ha probado todavía en una placa real.**
- 0,16 Ω por metro es un valor de ejemplo. Cada tira varía: mide la tuya.
- El límite de 3 A lo estima FastLED a partir del color de cada LED. No sustituye a los fusibles.

## Fuentes

- [ENTTEC: caída de tensión y efecto rosa](https://support.enttec.com/pixel/pixel-general-knowledge/managing-voltage-drop-and-pinking-in-high-density-pixel-and-neon-flex-runs)
- [slicker.me: fórmulas de caída e inyección de corriente](https://slicker.me/wled/voltage-injection-math.html)
