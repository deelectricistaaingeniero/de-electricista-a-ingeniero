# 6. Se funde una luz y se apagan todas

[![Ver el vídeo en YouTube](portada.jpg)](https://www.youtube.com/watch?v=y02nGU_vVbU)

**[Ver el vídeo](https://www.youtube.com/watch?v=y02nGU_vVbU)**

En una guirnalda en serie, la corriente solo tiene un camino. Si una bombilla se funde, el camino se corta y se apagan todas, aunque las demás estén bien.

> **Haz este montaje solo con 12 V.** No lo repitas con la red eléctrica ni midas en una guirnalda enchufada. En el hueco de la bombilla fundida aparecen los **230 V completos**, aunque todas las luces estén apagadas.

## Montaje en serie

![Esquema: tres bombillas en serie con una fuente de 12 V. Con las tres bien, 4 V en cada una. Con la del medio fundida, 0 V en las buenas y 12 V en la fundida](serie.svg)

| Situación | Bombilla 1 | Bombilla 2 | Bombilla 3 | Corriente |
|---|---|---|---|---|
| Las tres bien | 4 V | 4 V | 4 V | La misma en las tres |
| Fundida la 2 | 0 V | **12 V** | 0 V | Ninguna |

Con bombillas de 12 V, en serie lucen flojas, porque a cada una solo le llegan 4 V.

## Montaje en paralelo

![Esquema: tres bombillas en paralelo con una fuente de 12 V. Cada una recibe 12 V, y si se funde una, las otras siguen encendidas](paralelo.svg)

Cada bombilla recibe los 12 V completos. Si se funde una, las otras siguen igual. Así van las luces de una casa.

## Materiales

| Cantidad | Pieza | Notas |
|---|---|---|
| 3 | Bombilla de filamento de **12 V**, de 3 W o menos, con su portalámparas | Iguales. Tienen que ser de 12 V: en paralelo reciben los 12 V completos |
| 1 | Batería o fuente de 12 V | Si es fuente, de 1 A o más |
| 1 | Fusible de 2 A con portafusibles | En el positivo, junto a la batería. Una batería de 12 V puede dar mucha corriente en un cortocircuito |
| | Cables | |
| 1 | Multímetro | En tensión continua, V⎓ |

Para simular la fundida, **afloja una bombilla**. No hace falta romper ninguna. Pueden quemar: espera a que se enfríen.

## Encontrar la culpable

**Con el montaje de 12 V encendido:** mide entre los dos contactos de cada bombilla. La que marca 12 V es la que corta el camino.

Funciona si solo hay una fundida. Con dos o más, el multímetro no marcará 12 V en ninguna, porque el circuito está cortado en otro sitio.

**Con todo apagado:** quita cada bombilla y mídela en continuidad. Si no pita ni marca una resistencia baja, está fundida. Esta prueba sirve aunque haya varias.

**En una guirnalda de 230 V:** desenchúfala antes de tocarla y prueba las bombillas fuera, en continuidad.

## Los cálculos

**En serie, la tensión se reparte.** Con bombillas iguales, a partes iguales:

```
3 bombillas a 12 V:    12 ÷ 3  = 4 V cada una
20 bombillas a 230 V:  230 ÷ 20 = 11,5 V cada una
```

**En paralelo, las corrientes se suman.** Con tres bombillas de 12 V y 3 W:

```
Cada una = 3 W ÷ 12 V = 0,25 A
Las tres = 3 × 0,25 A = 0,75 A
```

Por eso un fusible de 2 A deja margen.

**Por qué no hacer un puente en el hueco.** Con una menos, las demás reciben más:

```
230 ÷ 19 = 12,1 V en lugar de 11,5 V
```

Es un 5 % más de tensión. Brillan y se calientan más, y duran menos. Con cada puente, el problema crece. Cambia la fundida por otra igual.

## Tu guirnalda puede ser distinta

| Qué ves | Qué puede pasar |
|---|---|
| Se apaga todo | Todas las luces están en serie, o falla el enchufe, el cable o el fusible |
| Se apaga solo un trozo | Hay varios grupos en serie, conectados en paralelo entre sí |
| Se funde una y el resto sigue | Algunas bombillas pequeñas llevan un puente interno que se cierra al fundirse, o las luces van en paralelo |
| Es de LED con transformador o mando | Lleva electrónica y no sigue estas cuentas |

## El reto

Cuatro bombillas iguales, en serie, con la batería de 12 V. ¿Cuántos voltios recibe cada una?

<details>
<summary>Ver la solución</summary>

12 ÷ 4 = **3 V** cada una.

</details>

## Qué está comprobado

- Los cálculos están revisados. Las lecturas son valores ideales: en la práctica, dos bombillas del mismo modelo no son idénticas y el reparto varía un poco.
- **El montaje no se ha probado todavía con piezas reales.**
