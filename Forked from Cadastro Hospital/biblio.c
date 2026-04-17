#include<stdio.h>
#include<stdlib.h>
#include"biblio.h"

void menu(int op, dados vet){
    printf("Selecione a opçao que deseja \n 1 - Cadastrar paciente\n 2 - Buscar itens do paciente\n 3 - Buscar itens de acompanhantes\n 4 - Relatorios\n 5 - Sair do programa");
    scanf("%d",&op);
    switch(op)
    {
        case 1: cadastropac(vet); break;
        case 2: buscapaci(); break;
        case 3: buscaacomp(); break;
        case 4: menureltorio(); break;
        case 5: exit(0);
        default: printf("Opçao Invalida!!");
    }
}

void cadastropac(dados cd[]){
    
    for (int i=0; i<12; i++)
    {
    printf("Entre com o CPF do paciente:");
    for (int k=0; k<11; k++)
    {
        scanf("%d",&cd[i]->paciente[k]);
    }
    printf("Entre com o CPF do acompanhante:");
    for (int k=0; k<11; k++)
    {
        scanf("%d",&cd[i]->acomp[k]);
    }
    printf("Entre com a localização:");
    scanf("%d", &cd[i]->local);
    printf("Entre com a chave:");
    scanf("%d", &cd[i]->chave);
    printf("Entre com os itens do paciente: \n 1 - Bolsa pequena\n 2 - Bolsa grande\n 3 - Mochila\n 4 - Sacola\n 5 - Caixa");
    scanf("%d",&cd[i]->volume);
    }
}

void mergeSort(int a[], int p, int r, int TAM)
{
    int q;
    if(p < r)
    {
        q = (p + r) / 2;
        mergeSort(a, p, q, TAM);
        mergeSort(a, q+1, r, TAM);
        merge(a, p, q, r, TAM);
    }
}

void merge(int a[], int p, int q, int r, int TAM)
{
    int b[TAM];   
    int i, j, k;
    k = 0;
    i = p;
    j = q + 1;
    while(i <= q && j <= r)
    {
        if(a[i] < a[j])
        {
            b[k++] = a[i++];    
        }
        else
        {
            b[k++] = a[j++];
        }
    }
  
    while(i <= q)
    {
        b[k++] = a[i++];
    }
  
    while(j <= r)
    {
        b[k++] = a[j++];
    }
  
    for(i=r; i >= p; i--)
    {
        a[i] = b[--k];  
    } 
}

void printArray(int a[], int size)
{
    int i;
    for (i=0; i <= size; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");
}
 