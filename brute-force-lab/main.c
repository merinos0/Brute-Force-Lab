#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int buscar(int secreto, int *intentos)
{
    int n;
    *intentos = 0;
    for (n = 0; n < 1000; n++)
    {
        (*intentos)++;
        if (n == secreto)
            return n;
    }
    return -1;
}

int main(void)
{
    int secreto, resultado, intentos, ronda;
    int total = 0;
    srand((unsigned int)time(NULL));

    printf("BRUTE FORCE LAB\n");
    printf("Simulacion local de un candado de 3 digitos\n\n");

    for (ronda = 1; ronda <= 5; ronda++)
    {
        secreto = rand() % 1000;
        resultado = buscar(secreto, &intentos);
        total += intentos;
        printf("Ronda %d | PIN: %03d | Intentos: %d/1000\n",
               ronda, resultado, intentos);
    }

    printf("\nPromedio de intentos: %.2f\n", total / 5.0);
    printf("Combinaciones posibles: 1000\n");
    printf("Mejor caso: 1 intento\n");
    printf("Peor caso: 1000 intentos\n");
    return 0;
}
