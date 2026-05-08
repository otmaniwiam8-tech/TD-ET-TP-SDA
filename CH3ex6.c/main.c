#include <stdio.h>
#include <stdlib.h>
typedef struct Noeud {

    int valeur;
    struct Noeud* suivant;

}Noeud;
typedef Noeud* Pile;
Pile push(Pile P, int x) {

    Noeud* nv = malloc(sizeof(Noeud));

    nv->valeur = x;
    nv->suivant = P;

    return nv;
}
Pile pop(Pile P) {

    if(P == NULL)
        return NULL;

    Noeud* temp = P;

    P = P->suivant;

    free(temp);

    return P;
}
void afficher(Pile P) {

    while(P != NULL) {

        printf("%d -> ", P->valeur);
        P = P->suivant;
    }

    printf("NULL\n");
}
Pile PairImpair(Pile P1) {

    Pile pair = NULL;
    Pile impair = NULL;

    while(P1 != NULL) {

        if(P1->valeur % 2 == 0)
            pair = push(pair, P1->valeur);

        else
            impair = push(impair, P1->valeur);

        P1 = P1->suivant;
    }

    while(pair != NULL) {

        impair = push(impair, pair->valeur);

        pair = pop(pair);
    }

    return impair;
}


int main()
{

    Pile P1 = NULL;
    Pile P2;

    P1 = push(P1, 4);
    P1 = push(P1, 7);
    P1 = push(P1, 2);
    P1 = push(P1, 9);
    P1 = push(P1, 6);

    afficher(P1);

    P2 = PairImpair(P1);

    afficher(P2);



    return 0;
}
