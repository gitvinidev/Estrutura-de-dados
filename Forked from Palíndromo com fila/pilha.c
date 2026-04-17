#include <stdio.h>
#include "pilha.h"
#include <stdlib.h>

Pilha inicia(int m){
    Pilha P = malloc(sizeof(struct pilha));
    P->max = m;
    P->topo = -1;
    P->item = malloc(m*sizeof(Itemp));
    return P;
}

int pilha_vazia(Pilha P){
    if (P->topo==-1) return 1;
    else return 0;
}

int pilha_cheia(Pilha P){
    if (P->topo == P->max-1) return 1;
    else return 0;
}

void push(Itemp x, Pilha P){
    if (pilha_cheia (P)) {puts("pilha cheia!"); abort();}
    P->topo++;
    P->item[P->topo] = x;
}

Itemp pop(Pilha P){
    if (pilha_vazia(P)) {puts("pilha vazia!"); abort(); }
    Itemp x = P->item[P->topo];
    P->topo--;
    return x;
}

Itemp top(Pilha P){
    if (pilha_vazia(P)) {puts("pilha vazia!"); abort();}
    return P->item[P->topo];
}

void destroi(Pilha *Q){
    free((*Q)->item);
    free(*Q);
    *Q=NULL;
}
