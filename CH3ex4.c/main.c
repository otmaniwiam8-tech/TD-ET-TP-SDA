#include <stdio.h>
#include <stdlib.h>
typedef struct Noeud {
    int valeur;
    struct Noeud* suivant;
} Noeud;
Noeud* ajoutTete(Noeud* tete, int val) {

    Noeud* nouveau = (Noeud*)malloc(sizeof(Noeud));

    nouveau->valeur = val;
    nouveau->suivant = tete;

    return nouveau;
}
Noeud* fusion(Noeud* A, Noeud* B) {

    Noeud* C = NULL;

    while(A != NULL) {
        C = ajoutTete(C, A->valeur);
        A = A->suivant;
    }

    while(B != NULL) {
        C = ajoutTete(C, B->valeur);
        B = B->suivant;
    }

    return C;
}
int main()
{


    Noeud* A = NULL;
    Noeud* B = NULL;

    // Liste A
    A = ajoutTete(A, 1);
    A = ajoutTete(A, 2);
    A = ajoutTete(A, 3);
    Noeud* temp ;
     // Liste B
    B = ajoutTete(B, 4);
    B = ajoutTete(B, 5);
    B = ajoutTete(B, 6);
     // Fusion
    Noeud* C = fusion(A, B);

   // Affichage A
    printf("Liste A : ");
    temp = A;
    while(temp != NULL) {
        printf("%d -> ", temp->valeur);
        temp = temp->suivant;
    }
    printf("NULL\n");

    // Affichage B
    printf("Liste B : ");
    temp = B;
    while(temp != NULL) {
        printf("%d -> ", temp->valeur);
        temp = temp->suivant;
    }
    printf("NULL\n");

    // Affichage C
    printf("Liste C : ");
    temp = C;
    while(temp != NULL) {
        printf("%d -> ", temp->valeur);
        temp = temp->suivant;
    }
    printf("NULL\n");








    return 0;
}
