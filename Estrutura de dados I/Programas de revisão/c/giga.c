#include <stdio.h>
#include "giga.h"

void leitura (int x[], int tam)
{
    for (int i=0; i<tam; i++){
        printf ("Digite o elemento %d: \n", i+1);
        scanf ("%d", &x[i]);
    }
    
}

void escreva(int x[], int tam)
{
    for (int i=0; i<tam; i++){
        printf ("Elemento %d: %d \n", i+1, x[i]);
    }
    
}

void trocas(int x[], int tam){
 int i, j, aux;
 for(i=1; i<tam; i++){
    for(j=0; j<tam-i; j++){
        if( x[j]>x[j+1] ) {
            aux = x[j];
            x[j] = x[j+1];
            x[j+1] = aux;
        }
    }
  }
} 