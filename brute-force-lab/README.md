# Brute Force Lab

Un experimento en C sobre búsqueda exhaustiva. El programa genera cinco PIN ficticios de tres dígitos y prueba las combinaciones en orden hasta encontrar cada uno. Registra los intentos y calcula su promedio.

No usa contraseñas reales, archivos de credenciales, redes ni carteras de criptomonedas. Es una simulación local de un candado.

## Ejecutar

Abrir `main.c` en Code::Blocks o compilar con GCC:

```sh
gcc -std=c11 -Wall -Wextra main.c -o brute-force-lab
```

En Windows, ejecutar `brute-force-lab.exe` (puedes usar `-o brute-force-lab.exe` al compilar). En Linux, ejecutar `./brute-force-lab`.

## Matemáticas

Para tres posiciones con diez opciones cada una existen 10³ = 1000 combinaciones. La búsqueda realiza entre 1 y 1000 intentos; si el objetivo es uniforme, la media teórica es 500.5. Para un espacio de N candidatos, el peor caso requiere N comparaciones: O(N) tiempo y O(1) memoria auxiliar.

El generador `rand()` es suficiente para esta demostración, pero no es criptográficamente seguro.
