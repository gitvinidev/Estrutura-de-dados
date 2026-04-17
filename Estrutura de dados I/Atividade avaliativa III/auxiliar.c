#include <stdlib.h>
#include <stdio.h>
#include "lista.h"
#include <string.h>

void menu(){
    int opcao;
    while(opcao!=4){
        printf("\nMenu de Opções");
        printf("\n1. Inserir um paciente na fila de atendimento da UPA ");
        printf("\n2. Atendimento ao paciente (retirada da fila) ");
        printf("\n3. Retirada do paciente da fila ");
        printf("\n4. Sair do Programa ");
        printf("\nOpção ");
        scanf("%d", &opcao);
        /*switch(opcao)
        {
            case 1: 
            case 2: 
            case 3: 
            case 4: 
            default: printf("\nOpção não localizada ");
        }*/
    }    
}