#include <stdio.h>
#include "biblio.h"

void leitura (int l, vet v)
{
  for (int i = 0; i < l; i++)
    {
      printf ("\n Digite o nome: ");
      scanf ("%s", v[i].nome);
      printf ("\n Digite a idade: ");
      scanf ("%d", &v[i].idade);
    }

void escrita (int l, vet v)    
{
    for (int i=0; i<l; i++)
      {
        printf ("Nome: %s \n", v[i].nome);
        printf ("Idade: %d", v[i].idade);
      }
}

void ord_trocas(int l, vet v)
{
 int i, k, x;
 
 for(i=0; i<l-1; i++) {
 k = selmin(v,i,l);
 x = v[i];
 v[i] = v[k];
 v[k] = x;
 }
}    
