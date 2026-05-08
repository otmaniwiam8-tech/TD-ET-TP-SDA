#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct Noeud {

    char c;
    struct Noeud* suivant;

}Noeud;

typedef Noeud* Pile;
typedef Noeud* File;


Pile push(Pile P, char x) {

    Noeud* nv = malloc(sizeof(Noeud));

    nv->c = x;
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

File enfiler(File F, char x) {

    Noeud* nv = malloc(sizeof(Noeud));

    nv->c = x;
    nv->suivant = NULL;

    if(F == NULL)
        return nv;

    Noeud* temp = F;

    while(temp->suivant != NULL)
        temp = temp->suivant;

    temp->suivant = nv;

    return F;
}

File defiler(File F) {

    if(F == NULL)
        return NULL;

    Noeud* temp = F;

    F = F->suivant;

    free(temp);

    return F;
}
File EcrireMessage() {

    char ch[100];

    printf("Donner un message : ");
    scanf("%s", ch);

    File F = NULL;

    int i;

    for(i = 0; i < strlen(ch); i++) {

        F = enfiler(F, ch[i]);
    }

    return F;
}

int EstPalindrome(File F) {

    Pile P = NULL;

    File temp = F;

    while(temp != NULL) {

        P = push(P, temp->c);

        temp = temp->suivant;
    }

    while(F != NULL && P != NULL) {

        if(F->c != P->c)
            return 0;

        F = F->suivant;
        P = pop(P);
    }

    return 1;
}
int main()
{
    File F;

    F = EcrireMessage();

    if(EstPalindrome(F))
        printf("Palindrome\n");

    else
        printf("Non palindrome\n");

    return 0;
}
