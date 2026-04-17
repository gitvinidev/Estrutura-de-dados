/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
C#, VB, Perl, Swift, Prolog, Javascript, Pascal, HTML, CSS, JS
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdlib.h>
#include "Pilha.h"

int main()
{
    Pilha p;
    int num,num2,c,d,u;
    p=pilha(10);//inicialização da pilha dinamicamente
    do
    {
        printf("Forneça um número de 3 algarismos para testar se é palíndromo ");
        scanf("%d",&num);
    }while(num<100 || num>999);
    c=num/100;
    d=(num/10)%10;
    u=num%10;
    empilha(c,&p);
    empilha(d,&p);
    empilha(u,&p);
    num2=desempilha(&p)*100+desempilha(&p)*10+desempilha(&p);
    if(num2==num)
        printf("Número é palíndromo ");
    else
        printf("Número não é palíndromo");
    destroip(&p);//destroi a pilha alocada dinamicamente
    if(!p)
        printf("\nPilha vazia ");
    else
        printf("\nPilha não vazia");

    return 0;
}
