#include <stdio.h>
#include <stdlib.h>
#include "biblio.h"

int main()
{
    vet p;
    int tam;
    printf ("Qual a quantidade de pessoas a serem cadastradas?\n");
    scanf ("%d", &tam);
    p=malloc(tam*sizeof(dados));
    printf ("\n Digite os dados \n");
    leitura (tam, p);
    //ord_trocas (tam, p);
    //ord_selec(tam, p);
    ord_inserc(tam,p);
    printf ("\n Mostrando os dados:\n ");
    escrita (tam, p);
    
    return 0;
}
