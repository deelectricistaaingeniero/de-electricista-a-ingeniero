# 3. Qué mide cada posición del multímetro

[![Ver el vídeo en YouTube](portada.jpg)](https://www.youtube.com/watch?v=4jic4eXm5gQ)

**[Ver el vídeo](https://www.youtube.com/watch?v=4jic4eXm5gQ)**

Una rueda llena de símbolos y dos o tres agujeros para las puntas. Aquí tienes para qué sirve cada posición, con un circuito de prueba sencillo para practicar.

> **Solo para baja tensión.** Practica con pilas o fuentes de 5 V, 9 V o 12 V. No aprendas midiendo en el enchufe.

**[Tabla para imprimir (PDF, una página)](tabla-para-imprimir.pdf)**

## Las posiciones

La punta negra va siempre en **COM**.

| Posición | Punta roja en | Circuito | Cómo se mide | Qué debes ver |
|---|---|---|---|---|
| **V⎓** Tensión continua | V | Encendido | Toca dos puntos, sin abrir el circuito | Pila de 9 V: unos 9 V. Con signo menos, las puntas están al revés |
| **V~** Tensión alterna | V | Encendido | Salida de baja tensión de un transformador | No practiques con la red eléctrica |
| **Ω** Resistencia | Ω | **Apagado** | Con la pieza fuera del circuito | 470 Ω al 5 %: entre 447 y 493 Ω |
| **Continuidad**, el pitido | Ω | **Apagado** | Una punta en cada extremo del cable | Pita si la resistencia es muy baja |
| **Diodos** | Ω o el símbolo del diodo | **Apagado** | Roja en el ánodo, negra en el cátodo | Silicio: unos 0,6 V. LED rojo: entre 1,6 y 2 V |
| **mA / A** Corriente | mA o 10 A | Se abre y el multímetro va en medio | Apaga, abre, conecta en serie y enciende | Circuito de prueba: unos 15 mA |

**Para recordarlo:** la tensión, con el circuito encendido. La resistencia, la continuidad y los diodos, con el circuito apagado. La corriente, en medio del circuito.

## El circuito de prueba

![Esquema: a la izquierda, el multímetro mide la tensión tocando los dos polos de la pila; a la derecha, mide la corriente intercalado entre el LED y la pila](conexiones.svg)

> **Corrección al vídeo.** En la imagen de la placa de pruebas, el cable negro entra al otro lado del canal central, y así el circuito no se cierra. Ponlo en la **misma columna y en la misma mitad** que la pata corta del LED. Los cinco agujeros de cada media columna están unidos entre sí, pero el canal central separa las dos mitades.

| Cantidad | Pieza | Notas |
|---|---|---|
| 1 | Pila de 9 V con conector | |
| 1 | Resistencia de 470 Ω, de ¼ W y 5 % | Amarillo, violeta, marrón y oro |
| 1 | LED rojo | La pata larga es el ánodo (+) |
| 1 | Diodo de silicio, como el 1N4148 o el 1N4007 | Opcional, para probar la posición de diodos |
| 1 | Placa de pruebas y cables | |

## Los cálculos

**Corriente del circuito.** El LED rojo se queda con unos 2 V y el resto cae en la resistencia:

```
I = (9 V − 2 V) ÷ 470 Ω = 0,0149 A ≈ 15 mA
```

**Potencia de la resistencia.** Por eso basta con una de ¼ W (0,25 W):

```
P = 7 V × 0,0149 A ≈ 0,10 W
```

**Tolerancia.** Una resistencia de 470 Ω al 5 % es buena si mide entre estos valores:

```
470 × 0,95 = 446,5 Ω
470 × 1,05 = 493,5 Ω
```

Tu lectura puede variar un poco: una pila nueva suele dar algo más de 9 V, y cada LED se queda con un voltaje algo distinto.

## Si el multímetro tiene rangos manuales

Elige el primer rango que supere lo que esperas medir. Para 9 V, el de 20 V. Para 15 mA, el de 20 mA. Si no sabes cuánto hay, empieza por el más alto y ve bajando. Un **1** solo a la izquierda o **OL** quiere decir que la lectura se sale del rango.

## Cuidado al medir corriente

1. Apaga el circuito, ábrelo por un punto y coloca el multímetro en ese hueco.
2. Pon la punta roja en la entrada de **mA**. En muchos multímetros es la misma que la de voltios (VΩmA); en otros está aparte. La de **10 A** es para corrientes mayores y con 15 mA apenas marcaría.
3. Al terminar, devuelve la rueda y la punta roja a **voltios**.

**Nunca midas tensión con la rueda o la punta en amperios.** Esa entrada es casi un cortocircuito: puede fundir el fusible del multímetro o dañar la fuente.

Si el circuito funciona, pero al intercalar el multímetro se apaga y marca 0, puede que el fusible interno esté fundido.

## Lecturas que confunden

| Qué ves | Qué puede pasar |
|---|---|
| Una resistencia mide menos de lo que pone | Sigue conectada y estás midiendo también lo que tiene en paralelo |
| Un LED bueno marca OL en los dos sentidos | Tu multímetro no da suficiente voltaje para medirlo. Es frecuente con los azules y blancos |
| Un diodo da casi 0 V en los dos sentidos | Está en cortocircuito |
| La continuidad pita, pero el circuito falla | El pitido admite algunas decenas de ohmios, según el modelo. Mide la resistencia para salir de dudas |

## Qué está comprobado

- Los cálculos están revisados. Las lecturas son valores esperados, **no medidas de un aparato real**.
- Los rótulos, los rangos y los agujeros cambian según el modelo. Si el manual del tuyo dice otra cosa, manda el manual.
