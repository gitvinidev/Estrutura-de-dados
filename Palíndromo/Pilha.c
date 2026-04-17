#include "Pilha.h"
Pilha pilha (int m)
{
  Pilha p = (Pilha) malloc (sizeof (struct pilha));
  p->max = m;
  p->topo = -1;
  p->item = malloc (m * sizeof (Itemp));//vetor dinamico para guardar os elementos
  return p;
}

int vaziap (Pilha *p)
{
  if ((*p)->topo == -1)
    return 1;
  else
    return 0;
}

int cheiap (Pilha *p)
{
    if((*p)->topo==(*p)->max-1)
        return 1;
    else
        return 0;
}

void empilha(Itemp x, Pilha *p)
{
    if(cheiap(p))
    {
        printf("Pilha cheia ");
        abort();
    }
    (*p)->topo++;
    (*p)->item[(*p)->topo]=x;
}

Itemp desempilha(Pilha *p)
{
    if(vaziap(p))
    {
       printf("Pilha vazia");
       abort();  
    }
    Itemp x = (*p)->item[(*p)->topo];
    (*p)->topo--;
    return x;
}

Itemp topo(Pilha *p)
{
    if(vaziap(p))
    {
       printf("Pilha vazia");
       abort();  
    }
    return (*p)->item[(*p)->topo];
}

void destroip(Pilha *Q)
{
    free((*Q)->item);
    free(*Q);
    *Q=NULL;
}
