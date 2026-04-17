#include <stdlib.h>
#include <stdio.h>
#include "ListLig.h"

Lista Cria_lista(Dado x, Lista p)
{
    
    Lista n = malloc(sizeof(struct no));
    n->item=x;
    n->prox=p;
    return n;
}

//se fmt for outo formato só mudar o formato
void exibe (Lista L)
{
    while (L!=NULL)
    {
        printf (fmt, L->item.letra);
        L=L->prox;
    }
}

void exibe2 (Lista L){
while (L!=NULL)
    {
        printf ("%c%d ",L->item.letra, L->item.num);
        L=L->prox;
    }
}

void anexa(Lista *A, Lista B) {
    if (B==NULL) return;
    while (*A!=NULL) A=&(*A)->prox;
    *A=B;
}

void destroi (Lista *L){
    while(*L != NULL){
        Lista n=*L;
        *L=n->prox;
        free(n);
    }
}

int tam(Lista L){
    if(L==NULL) return 0;
    return 1 + tam(L->prox);
}

int pert(Item x, Lista L){
    if (L==NULL) return 0;
    if ( x.letra == L->item.letra && x.num == L->item.num) return 1;
    return pert(x,L->prox);
}

Lista clone(Lista L){
    if (L==NULL) return NULL;
    return Cria_lista(L->item, clone(L->prox));
}

void exibe_inv(Lista L){
    if (L==NULL) return;
    exibe_inv(L->prox);
    
    printf("%c", L->item.letra);
    printf("%d ", L->item.num);
    
}

void ins(Item x, Lista *L){
    while(*L != NULL && (*L)->item.letra < x.letra) L= &(*L)->prox;
    *L= Cria_lista(x,*L);
}

void rem(Item x, Lista *L){
    while (*L != NULL && (*L)->item<x))
}