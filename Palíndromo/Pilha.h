#include <stdio.h>
#include <stdlib.h>

typedef int Itemp;

typedef struct pilha
{
  int max;
  int topo;
  Itemp *item;
} *Pilha;

Pilha pilha (int m);

int vaziap (Pilha *p);

int cheiap (Pilha *p);

void empilha(Itemp x, Pilha *p);

Itemp desempilha(Pilha *p);

Itemp topo(Pilha *p);

void destroip(Pilha *Q);
