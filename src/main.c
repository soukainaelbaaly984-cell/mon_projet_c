#include <stdio.h>
#include <stdlib.h>
#include "operations.h"

int main() {
    int x = 10, y = 5;

    printf("=== Calculatrice basique ===\n");
    printf("Valeurs initiales : x = %d, y = %d\n\n", x, y);

    printf("Addition : %d + %d = %d\n", x, y, addition(x, y));
    printf("Soustraction : %d - %d = %d\n", x, y, soustraction(x, y));
    printf("Multiplication : %d * %d = %d\n", x, y, multiplication(x, y));

    if (y != 0) {
        printf("Division : %d / %d = %.2f\n", x, y, division(x, y));
    } else {
        printf("Division : Division par zero impossible\n");
    }

    printf("\n--- Test avec nouvelles valeurs ---\n");
    x = 15;
    y = 3;

    printf("\nNouvelles valeurs : x = %d, y = %d\n", x, y);
    printf("Addition : %d + %d = %d\n", x, y, addition(x, y));
    // Nouveau test - TP 6.1
    printf("\n--- Nouveau test ---\n");
    printf("Test : 20 + 10 = %d\n", addition(20, 10));
    int puissance(int b, int e) {
    int r = 1;
    while (e--) r *= b;
    return r;
}
        // Amelioration de la fonction division - TP 6.2
    printf("Test division : 20 / 4 = %.2f\n", division(20, 4));
        printf("%d\n", puissance(2, 3));
    return 0;
}