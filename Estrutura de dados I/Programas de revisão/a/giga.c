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