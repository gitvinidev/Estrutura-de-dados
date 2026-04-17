#include <stdio.h>
#include "calcula.h"

void leitura (float *n)
{
  printf ("Digite um número:\n");
  scanf ("%f", n);
}

float soma (float x, float y)
{
  return x + y;
}

float subtracao (float x, float y)
{
  return x - y;
}

float multiplicacao (float x, float y)
{
  return x * y;
}

float divisao (float x, float y)
{
  return x/y;
}

void escolha(float x, float y){
    int opcao;
    
    printf ("Escolha uma operação: 1-SOMA / 2-SUBTRAÇÃO / 3-MULTIPLICAÇÃO / 4-DIVISÃO --> ");
    scanf ("%d", &opcao);
    
    switch (opcao)
    {
    case 1: printf ("%.2f + %.2f = %.2f", x, y, soma(x,y));
    break;
     case 2: printf ("%.2f - %.2f = %.2f", x, y, subtracao(x,y));
    break;
     case 3: printf ("%.2f x %.2f = %.2f", x, y, multiplicacao(x,y));
    break;
     case 4: 
            if (y==0)
                {
                 printf ("Divisão por 0!");
                }
            else {printf ("%.2f / %.2f = %.2f", x, y, divisao(x,y));}
    break;
    default: printf ("Número inválido. Tente novamente.");
    }
}