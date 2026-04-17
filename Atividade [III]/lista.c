#include <stdio.h>
#include <stdlib.h>
#include "lista.h"
#include <string.h>
#include "auxiliar.h"

Lista no (Item x, Lista p)
{
    Lista n = malloc(sizeof(struct no));
    n->item=x;
    n->prox=p;
    return n;
}
void exibe (Lista L)
{
   while(L!=NULL)
   {
       printf(fmt,L->item.nome, L->item.prior);
       L=L->prox;
    }
}
void destroi (Lista *L)
{
    while(*L!=NULL)
    {
        Lista n=*L;
        *L=n->prox;
        free(n);
    }
}
int tam (Lista L)
{
    if(L==NULL)
        return 0;
    return 1+tam(L->prox);    
}

void ins(Item x, Lista *L){
    while(*L != NULL && (*L)->item.prior < x.prior) L= &(*L)->prox;
    *L= no(x,*L);
}

Item desinfileira(Lista *L){
    int o;
    if (*L == NULL) {printf("Fila vazia!");}
    else{
    Lista n=*L;
    *L=n->prox;
    Paciente A = n->item;
    free(n);
    return A;}
}

void rem(char x[], Lista *L){
    while (*L != NULL &&  strcmp( (*L)->item.nome, x) != 0 ) L = &(*L)->prox;
    if (*L == NULL) return;
    Lista n=*L;
    *L=n->prox;
    free(n);
}

int busca(char x[], Lista L){
    while (L != NULL &&  strcmp( L->item.nome, x) != 0 ) L = L->prox;
    return (L != NULL && strcmp( L->item.nome, x) == 0 );
}