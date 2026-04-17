#include<stdio.h>
#include<stdlib.h>
#include "biblio.h"
#include "ordem.h"
#include "busca.h"

void menu(volu cad, int x){
    int op;
    
        printf("--- SELECIONE UMA OPÇAO --- \n 1 - Cadastrar novo volume\n 2 - Buscar itens de pacientes\n 3 - Buscar itens de acompanhantes\n 4 - Relatorios\n 5 - Sair do programa\n");
        scanf("%d",&op);
        switch(op)
        {
            case 1: system("clear"); menucad(cad, &x); break;
            case 2: buscapaci(cad, x+1); break;
            case 3: buscaacomp(); break;
            case 4: menureltorio(); break;
            case 5: system("clear"); printf("FIM DO PROGRAMA......"); exit (0);
            //case 6: para teste de busca por localizacao
            case 6: buscalocal(cad, x+1); menu(cad, x); break;
            default: system("clear"); printf("OPCAO INVALIDA !!!\n"); menu(cad, x); break;
        }
    
}

void menucad(volu cad, int *x){
    int op;
    printf("--- CADASTRO DE VOLUMES ---\n 1 - Cadastrar novo volume\n 2 - Voltar ao menu principal\n");
    scanf("%d",&op);
    switch(op){
        case 1: system("clear"); x++; cadastropac(cad, x);
        case 2: system("clear"); menu(cad, x);
        default: printf("OPCAO INVALIDA!!!");
    }
}

void cadastropac(volu cd, int x){
        if(x<12){
            printf("Limite maximo atingido!!!");
        }
        
        int i;
        
        printf("NUMERO DE REGISTRO - %d\n",x);
        printf("CPF do paciente: ");
        scanf("%ld",&cd[x].paciente[i]);
        printf("CPF do acompanhante: ");
        scanf("%ld",&cd[x].acomp);
        printf("Localização: ");
        scanf("%d", &cd[x].localizacao);
        system("clear");
        printf("%ld \n",cd[x].acomp);
        printf("ITEM PARA ARMAZENAR\n 1 - Bolsa pequena\n 2 - Bolsa grande\n 3 - Mochila\n 4 - Sacola\n 5 - Caixa\n 6 - Sem Itens\n");
        scanf("%d",&cd[x].volac);
        printf ("x: %d", x);
    
}

void buscapaci (volu cad, int tam)
{
    int fim=tam-1;
    
    printf("Given array: \n");
    printArray(cad,tam);
    
    mergeSort(cad,0,fim,tam);
 
    printf("\nSorted array: \n");
    printArray(cad,tam);
                    
                    
  /*int target;
    printf ("Digite um número para pesquisar no vetor:\n");
    scanf("%d", &target);
    int result = binary
    Search(v, tam, target);
    if(result == -1)
    {  
        printf("Element is not present in the given array.");
    }
    else
    {
        printf("Element is present at index: %d", result);
    }*/
                
                   
}

void buscaacomp(){
    
}

void menureltorio(){
    
}

void buscalocal(volu cad, int tam){
  
    ord_selec(tam, cad);
    volumes blocal;
    printf ("Digite a localização:\n");
    scanf("%d", &blocal.localizacao);
    int result = binarySearch(cad, tam, blocal.localizacao);
        
    printf ("\nCPF paciente: %ld \n", cad[result].paciente);
    printf ("CPF acompanhante: %ld", cad[result].acomp);
    printf ("\nTipo de volume: %d \n", cad[result].volac);
    printf ("Localização: %d \n\n", cad[result].localizacao);
}