#include <stdlib.h>
#include <stdio.h>
#include "lista.h"
#include <string.h>

Lista Cria_lista(Item x, int y, Lista p)
{
    
    Lista n = malloc(sizeof(struct no));
    strcpy(n->item.nome,x);
    n->item.prio=y;
    n->prox=p;
    return n;
}

//se fmt for outo formato só mudar o formato
void exibe (Lista L)
{
    while (L!=NULL)
    {
        printf (fmt, L->item);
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
    if ( x == L->item) return 1;
    return pert(x,L->prox);
}

Lista clone(Lista L){
    if (L==NULL) return NULL;
    return Cria_lista(L->item, clone(L->prox));
}

void exibe_inv(Lista L){
    if (L==NULL) return;
    exibe_inv(L->prox);
    printf(fmt, L->item.nome);
    printf(fmt, L->item.prior);
}

void ins(Item x, Lista *L){
    while(*L != NULL && (*L)->item.prior < x.prior) L= &(*L)->prox;
    *L= Cria_lista(x,*L);
}

void rem(Item x, Lista *L){
    while (*L != NULL && (*L)->item < x) L = &(*L)->prox;
    if (*L == NULL || (*L)->item > x) return;
    Lista n=*L;
    *L=n->prox;
    free(n);
}

int busca(Item x, Lista L){
    while (L != NULL && L->item < x) L = L->prox;
    return (L != NULL && L->item ==x);
}

/*void tirar_rep(Lista *L){
    if (*L==NULL) return;
    Lista A;
    A=clone(*L);
    while (A != NULL){
        (*L)=(*L)->prox;
        if ((*L)->item==A->item){
        rem((*L)->item, L); return;}
    }
    tirar_rep(&A->prox);
}

void add_rep(Item x, Lista L){
    
}

void tirar_rep(Lista *L){
    Lista A;
    A=clone((*L)->prox);
    
    if (A==NULL) return;
    
    if ((*L)->item==A->item){
        rem((*L)->item, L);
        tirar_rep(&(*L)->prox);
    }
    
    tirar_rep(&(*L)->prox);

    
}*/
