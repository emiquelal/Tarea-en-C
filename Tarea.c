#include <stdio.h>

int main() {
    int inicio, fin, incremento, i;

    // Pedir los datos al usuario
    printf("Ingrese el numero inicial: ");
    scanf("%d", &inicio);

    printf("Ingrese el numero final: ");
    scanf("%d", &fin);

    printf("Ingrese el valor de incremento: ");
    scanf("%d", &incremento);

    // Validación del incremento
    if (incremento == 0) {
        printf("Error: El incremento no puede ser 0.\n");
        return 1;  // Termina el programa si el incremento es 0
    }

    // Validación de que el número inicial sea menor o igual al final
    if (inicio > fin) {
        printf("Error: El numero inicial debe ser menor o igual al numero final.\n");
        return 1;  // Termina el programa si la condición no se cumple
    }

    // Usamos el ciclo for para imprimir los números
    for(i = inicio; i <= fin; i = i + incremento) {
        printf("%d\n", i);  // Imprime el valor de i
    }

    return 0;
}