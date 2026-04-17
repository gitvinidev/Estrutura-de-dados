#include <stdio.h>
#include "biblio.h"

void leitura(int l, vet v)
{
  for (int i=0; i<l; i++)
    {
      printf ("\nDigite o nome: ");
      scanf ("%s", v[i].nome);
      printf ("\nDigite a idade: ");
      scanf ("%d", &v[i].idade);
    }
}

void escrita (int l, vet v)    
{
    for (int i=0; i<l; i++)
      {
        printf ("\nNome: %s \n", v[i].nome);
        printf ("Idade: %d", v[i].idade);
      }
}

/*void ord_trocas(int l, vet v)
{
    dados aux;
    for (int i=1; i<l; i++)
    {
       for (int j=0; j<l-i; j++)
       {
           if(v[j].idade>v[j+1].idade)
           {
               aux=v[j];
               v[j]=v[j+1];
               v[j+1]=aux;
           }
       }
    }
}*/


/*int selmin (vet v, int i, int l)
{
    int j, k=i;
    for(j=i+1; j<l; j++)
    {
        if(v[k].idade>v[j].idade)
        {
            k=j;
        }
        
    }
    return k;   
}

void ord_selec(int l, vet v)
{
    int i, k;
    dados x;
    for(i=0; i<l-1; i++)
    {
        k= selmin (v, i, l);
        x= v[i];
        v[i]=v[k];
        v[k]=x;
    }
}*/

void ord_inserc(int l, vet v)
{
 int i, j;
 dados x;
 for(i=1; i<l; i++) {
    x = v[i];
    for(j=i-1; j>=0 && x<v[j]; j--)
       {
        v[j+1] = v[j];
        v[j+1] = x;
       }
 }
} 