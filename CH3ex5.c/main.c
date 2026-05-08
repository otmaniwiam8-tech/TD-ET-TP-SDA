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
void afficher(Noeud* tete) {

    while(tete != NULL) {
        printf("%d -> ", tete->valeur);
        tete = tete->suivant;
    }

    printf("NULL\n");
}

Noeud* detruireListe(Noeud* tete) {

    Noeud* temp;

    while(tete != NULL) {

        temp = tete;
        tete = tete->suivant;

        free(temp);

    }
    return NULL;
}
int main()
{
    Noeud* tete;
    tete= ajoutTete(tete, 1);
    tete= ajoutTete(tete, 2);
    tete= ajoutTete(tete, 3);
    afficher( tete);
    tete=detruireListe(tete);
    afficher(tete);

    return 0;
}
