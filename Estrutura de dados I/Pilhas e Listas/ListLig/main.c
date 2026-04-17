#include <stdio.h>
#include "ListLig.h"
int main()
{
    printf("Criação, anexação e exibição de uma lista ligada\n");
    //Lista I= Cria_lista(3,Cria_lista(1,Cria_lista(5,NULL)));
    Lista L= Cria_lista(1,Cria_lista(1,Cria_lista(3,Cria_lista(3,NULL))));
    Lista M= Cria_lista(6,NULL);
    exibe (L);
    printf("\n");
    exibe (M);
    anexa(&L,M);
    printf("\n");
    //I=Cria_lista(10,I);
    //printf("\n");
    exibe (L);
    printf ("\nInversa:\n");
    exibe_inv(L);

    ins(3, &L);
    printf("\nInserindo...");
    exibe (L);
    
    //rem(5, &L);
    printf("\nRemovendo...");
    exibe (L);
    
    //busca(3, L);
    if (busca(3, L)==0) {printf("\nValor não encontrado!");}
    else {printf("\nValor encontrado!");}
    printf ("\nExcluindo repedidas...\n");
    tirar_rep(&L);
    exibe(L);
    
    return 0;
}


/*#include <stdio.h>
#include "ListLig.h"

int main()
{
    printf("Criação, anexação e exibição de uma lista ligada\n");
    //Lista I= Cria_lista(3,Cria_lista(1,Cria_lista(5,NULL)));
    Lista L= Cria_lista('M',Cria_lista('A',NULL));
    Lista M= Cria_lista('E',NULL);
    exibe (L);
    printf("\n");
    exibe (M);
    anexa(&L,M);
    printf("\n");
    //I=Cria_lista(10,I);
    //printf("\n");
    exibe (L);

    return 0;
}*/
