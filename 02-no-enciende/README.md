# 2. No enciende: cinco comprobaciones en orden

[![Ver el vídeo en YouTube](portada.jpg)](https://www.youtube.com/watch?v=0lvp1G8qWPk)

**[Ver el vídeo](https://www.youtube.com/watch?v=0lvp1G8qWPk)**

Has montado tu proyecto, lo conectas y no pasa nada. Antes de cambiar piezas al azar, haz estas cinco comprobaciones. El orden importa: primero la energía, después el camino y al final la señal.

> **Solo para montajes de baja tensión, de 5 V o 12 V.** No metas las puntas del multímetro en un aparato enchufado a la red eléctrica.

## Lista de comprobaciones

| | Qué haces | Montaje | Multímetro | Si falla |
|---|---|---|---|---|
| ☐ **1** | Mide la fuente sola, sin nada conectado | Fuente encendida | Voltios en continua | Marca 0 V: el problema es la fuente o su cable |
| ☐ **2** | Conecta el montaje y mide en el mismo sitio | Encendido | Voltios en continua | Baja mucho: la fuente no puede con la carga o hay un cortocircuito. **Desconecta** antes de buscarlo |
| ☐ **3** | Mide justo donde entra la corriente a lo que no funciona | Encendido | Voltios en continua | Hay voltaje en la fuente y aquí no: el fallo está en un cable, un conector o una soldadura del medio |
| ☐ **4** | Comprueba que todas las masas (GND) están unidas | **Apagado y desconectado** | Continuidad, el modo que pita | No pita: falta una unión entre masas |
| ☐ **5** | Carga un programa mínimo que solo encienda un LED | Encendido | No hace falta | Sigue sin encender: mira la tabla del programa mínimo |

**Una regla para todas:** cambia una sola cosa cada vez. Si cambias tres y funciona, no sabrás cuál estaba rota.

## Cómo colocar el multímetro

- **Para medir voltaje:** punta negra en COM y roja en la entrada marcada con V. Selecciona voltios en continua (V⎓) y toca el positivo con la roja y la masa con la negra.
- **No midas voltaje con la punta roja en la entrada de amperios (A).** En esa posición el multímetro se comporta casi como un cable y provoca un cortocircuito.
- **Para medir continuidad:** quita antes la alimentación y espera unos segundos a que se descarguen los condensadores.

## Qué lectura es buena

| Fuente | Lectura razonable con el montaje conectado | Sospecha si baja de |
|---|---|---|
| 5 V | Entre 4,75 V y 5,25 V | 4,5 V |
| 12 V | Entre 11,4 V y 12,6 V | 10,8 V |

Son márgenes orientativos: un 5 % arriba o abajo como normal y un 10 % por debajo como señal de alarma. Si la hoja de datos de tu pieza dice otra cosa, manda la hoja de datos.

## El programa mínimo

Código: [`parpadeo_minimo.ino`](parpadeo_minimo/parpadeo_minimo.ino). No necesita bibliotecas ni conectar nada: usa el LED de la propia placa, marcado con una **L** en el Arduino Uno.

| Qué ocurre | Qué significa |
|---|---|
| No se puede cargar el programa | Revisa el cable USB, que debe ser de datos, y la placa y el puerto elegidos |
| Se carga, pero el LED de la placa no parpadea | El problema está en la placa o en su alimentación |
| El LED de la placa parpadea | La placa funciona. Pasa a probar el pin de tu montaje |

Para probar el pin, cambia `PIN_LED` por su número y conecta un LED con una resistencia de 330 Ω en serie entre ese pin y GND. La pata larga del LED va hacia el pin. Si también parpadea, la placa y ese pin están bien: queda revisar tu programa y la pieza que no responde.

## Materiales

| Cantidad | Pieza | Notas |
|---|---|---|
| 1 | Multímetro | Con voltios en continua y modo de continuidad |
| 1 | Arduino Uno o compatible | Con un cable USB de datos |
| 1 | LED y resistencia de 330 Ω | Para probar un pin concreto |

## Qué está comprobado

- El programa compila para Arduino Uno. **No se ha probado todavía en una placa real.**
- Las lecturas que se ven en el vídeo son ejemplos, no medidas de un aparato real.

## Fuentes

- [Fluke: cómo probar la continuidad](https://www.fluke.com/es-es/informacion/blog/multimetros-digitales/como-probar-la-continuidad)
- [Arduino: ejemplo Blink](https://docs.arduino.cc/built-in-examples/basics/Blink/)
