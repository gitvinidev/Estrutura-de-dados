#include <stdio.h>
#include "hav.h"
int main()
{
    int n;
    printf("Escreva um número positivo:\n");
    scanf("%d", &n);
    
    /*if (n>=0)
    {
    printf ("O fatorial de %d é = %d", n, fatorial (n));
    }
    else
    {
        printf("Número inválido!");
    }
    */
    
    if (n>=0)
    {
        printf ("A sequência de %d é: %d", n, fibo(n));
    }
    else 
        if (n<0)
           {
               printf("Número inválido!");
           }
    return 0;
}
