#include <stdio.h>
#include "ListLig.h"

int main()
{
    Dado a1, a2, a3;
    a1.letra='a';
    a1.num=1;
    a2.letra='b';
    a2.num=2;
    a3.letra='c';
    a3.num=3;
    printf("Criação, anexação e exibição de uma lista ligada\n");
 
    Lista L= Cria_lista(a1,Cria_lista(a2,NULL));
    Lista M= Cria_lista(a3,NULL);
    exibe2 (L);
    printf("\n");
    exibe2 (M);
    /*Item x;
    printf("\nProcurar um item\n:");
    printf("Caracter:\n");
    scanf("%c", &x.letra);
    printf("\nNúmero:\n");
    scanf("%d", &x.num);
    printf("Resultado:\n",pert(x, L));*/
    anexa(&L,M);
    printf("\n");

    exibe2 (L);

    printf("\nHá %d elementos na lista\n",tam(L));
    
    Item x;
    printf("Procurar um item\n:");
    printf("Caracter:\n");
    scanf("%c", &x.letra);
    printf("\nNúmero:\n");
    scanf("%d", &x.num);
    printf("Resultado: %d\n",pert(x, L));
    
    printf("Lista Inversa:");
    exibe_inv(L);
    printf("\nClone de L:\n");
    exibe2(clone(L));

    destroi (&L);

    printf("Lista apagada:\n");
    printf("Há %d elementos na lista\n",tam(L));

    exibe2 (L);

    return 0;
}

