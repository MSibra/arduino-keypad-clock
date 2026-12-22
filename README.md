# Teclado matricial y reloj BCD

**Arduino · C++ · C** · Manuel Sieira Bravo

Two Arduino exercises explore keyboard scanning and BCD output. Simulated pins reproduce an incorrect digit at 50 seconds. A separate C test checks an alternative calculation.

## Dos prácticas de entradas y salidas digitales

En el [teclado matricial](Teclado/Teclado.ino), las filas se leen con `INPUT_PULLUP`. El programa baja una columna cada vez, lee cuatro filas y convierte la intersección en un carácter. La prueba distingue las 16 teclas por separado. La pantalla imprime el literal «HOla» para cualquier tecla.

El [reloj](Reloj/Reloj.ino) asigna cuatro salidas a cada dígito. El banco de prueba reconstruye las cifras a partir de esos niveles y permite localizar la diferencia entre el tiempo esperado y la salida.

| Segundo simulado | Decenas observadas | Decenas esperadas |
|---:|---:|---:|
| 49 | 4 | 4 |
| 50 | 13 | 5 |
| 59 | 13 | 5 |
| 60 | 6 | 0 |
| 61 | 0 | 0 |

## Repetir el diagnóstico

En una terminal con GCC y G++ ejecuta desde la raíz del repositorio los siguientes comandos. En Windows con MinGW, usa `.exe` en los nombres de los ejecutables.

```bash
g++ -std=c++17 -Itests tests/prueba.cpp -o prueba
./prueba
gcc -std=c11 tests/bcd.c -o bcd
./bcd
```

[El ensayo en C++](tests/prueba.cpp) incluye los dos sketches y simula pines, tiempo y LCD. Sus aserciones esperan reproducir los errores de la práctica. [El cálculo alternativo en C](tests/bcd.c) separa las cifras mediante divisiones y restos y comprueba los 86.400 segundos de un día para una pantalla MM:SS.

Los sketches proceden de apuntes de prácticas. Se separó el segundo reloj de un archivo con dos versiones. La primera queda como [referencia](variantes/primera-version.txt). Se ha comprobado la lógica en PC. La distribución de pines, incluida la coincidencia de 0 y 1 con el puerto serie de algunas placas, queda pendiente de prueba en hardware.

---

La documentación y las pruebas de escritorio se prepararon con ayuda de IA para esta edición del portafolio. El historial Git refleja la preparación de la muestra.
