#include <stdio.h>
#include "pilhaf.h"
#include <stdlib.h>

Pilhaf iniciaf(int m){
    Pilhaf P = malloc(sizeof(struct pilhaf));
    P->max = m;
    P->topo = -1;
    P->item = malloc(m*sizeof(Itempf));
    return P;
}

int pilha_vaziaf(Pilhaf P){
    if (P->topo==-1) return 1;
    else return 0;
}

int pilha_cheiaf(Pilhaf P){
    if (P->topo == P->max-1) return 1;
    else return 0;
}

void pushf(Itempf x, Pilhaf P){
    if (pilha_cheiaf (P)) {puts("pilha cheia!"); abort();}
    P->topo++;
    P->item[P->topo] = x;
}

Itempf popf(Pilhaf P){
    if (pilha_vaziaf(P)) {puts("pilha vazia!"); abort(); }
    Itempf x = P->item[P->topo];
    P->topo--;
    return x;
}

Itempf topf(Pilhaf P){
    if (pilha_vaziaf(P)) {puts("pilha vazia!"); abort();}
    return P->item[P->topo];
}

void destroif(Pilhaf *Q){
    free((*Q)->item);
    free(*Q);
    *Q=NULL;
}


