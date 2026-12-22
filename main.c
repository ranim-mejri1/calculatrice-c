#include <stdio.h>
#include "operations.h"

int main() {
    double a, b, resultat;
    char op;

    printf("=== Calculatrice Simple ===\n");
    printf("Entrez le premier nombre : ");
    scanf("%lf", &a);

    printf("Entrez l'operation (+, -, *, /) : ");
    scanf(" %c", &op);

    printf("Entrez le deuxieme nombre : ");
    scanf("%lf", &b);

    switch (op) {
        case '+':
            resultat = addition(a, b);
            printf("Resultat : %.2lf\n", resultat);
            break;
        case '-':
            resultat = soustraction(a, b);
            printf("Resultat : %.2lf\n", resultat);
            break;
        case '*':
            resultat = multiplication(a, b);
            printf("Resultat : %.2lf\n", resultat);
            break;
        case '/':
            if (b == 0) {
                printf("Erreur : Division par zero impossible.\n");
            } else {
                resultat = division(a, b);
                printf("Resultat : %.2lf\n", resultat);
            }
            break;
        default:
            printf("Erreur : Operation non valide.\n");
    }

    return 0;
}