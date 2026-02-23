#include <stdio.h>

// Fonctions de la calculatrice
float addition(float a, float b) {
    return a + b;
}

float soustraction(float a, float b) {
    return a - b;
}

float multiplication(float a, float b) {
    return a * b;
}

float division(float a, float b) {
    if (b != 0)
        return a / b;
    else {
        printf("Erreur : division par zéro !\n");
        return 0;
    }
}

int main() {
    float a, b;
    int choix;

    printf("Entrez le premier nombre : ");
    scanf("%f", &a);
    printf("Entrez le deuxième nombre : ");
    scanf("%f", &b);

    printf("\nChoisissez une opération :\n");
    printf("1 - Addition\n");
    printf("2 - Soustraction\n");
    printf("3 - Multiplication\n");
    printf("4 - Division\n");
    printf("Votre choix : ");
    scanf("%d", &choix);

    switch (choix) {
        case 1:
            printf("Résultat : %.2f\n", addition(a, b));
            break;
        case 2:
            printf("Résultat : %.2f\n", soustraction(a, b));
            break;
        case 3:
            printf("Résultat : %.2f\n", multiplication(a, b));
            break;
        case 4:
            printf("Résultat : %.2f\n", division(a, b));
            break;
        default:
            printf("Choix invalide !\n");
    }

    return 0;
}
