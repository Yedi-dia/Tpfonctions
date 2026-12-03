
#include "solde.h"
#include <stdio.h>

void afficherSolde(float quantite) {
    printf("Votre solde est %.2f EUR\n", quantite);
}

float fDeposerArgent(float solde) {
    float montant = 0.0f;

    printf("Quel montant ? ");
    scanf("%f", &montant);

    // solde = solde + montant;
    solde += montant;

    return solde;
}

void deposerArgent(float * pSolde) {
    float montant = 0.0f;

    printf("Quel montant ? ");
    scanf("%f", &montant);

    *pSolde += montant;
}