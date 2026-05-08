#include <stdio.h>
#include <stdlib.h>
#include <time.h>
typedef struct Noeud {
    int valeur;
    struct Noeud* suivant;
} Noeud;
int recherche(Noeud* L, int x) {
     while(L!= NULL) {

        if(L->valeur == x) {
            return 1; // trouvé
        }

        L = L->suivant;
    }

    return 0; // non trouvé
}



Noeud* creerListe(Noeud* L) {

    Noeud  *nouveau, *temp;
    for(int i = 0; i < 100; i++) {

        nouveau = (Noeud*)malloc(sizeof(Noeud));

        nouveau->valeur = rand() % 101;
        nouveau->suivant = NULL;

        if(L == NULL) {
            L= nouveau;
        }
        else {

            temp = L;

            while(temp->suivant != NULL) {
                temp = temp->suivant;
            }

            temp->suivant = nouveau;
        }
    }

    return L;
}
Noeud* supprimerMin(Noeud* L) {

    if(L == NULL)
        return NULL;

    Noeud *temp = L;
    Noeud *min = L;
    Noeud *prec = NULL;
    Noeud *precMin = NULL;

    // trouver le minimum
    while(temp!= NULL) {

        if(temp->valeur < min->valeur) {
            min = temp;
            precMin = prec;
        }

        prec = temp;
        temp = temp->suivant;
    }

    // suppression du minimum
    if(precMin == NULL) {
        L = L->suivant; // le min est en tête
    }
    else {
        precMin->suivant = min->suivant;
    }

    free(min);

    return L;
}
int main()
{
    srand(time(NULL));

    Noeud* tete;
    tete = creerListe(tete);
    Noeud* temp = tete;

    while(temp != NULL) {
        printf("%d -> ", temp->valeur);
        temp = temp->suivant;
    }

    int x;

    printf("\nDonner une valeur : ");
    scanf("%d", &x);

    if(recherche(tete, x))
        printf("Valeur trouvee\n");
    else
        printf("Valeur non trouvee\n");
    tete =supprimerMin( tete);
    temp=tete;
     while(temp != NULL) {
        printf("%d -> ", temp->valeur);
        temp = temp->suivant;
    }


    return 0;
}
