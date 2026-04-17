#include <stdio.h>
#include <stdlib.h>
#include "lista.h"
#include <string.h>
#include "auxiliar.h"

void menu(){
    
    int opcao, i, p, o;
    Lista F;
    Paciente G, J;
    char nome[55];
    while(opcao!=4){
        printf("|---------------Menu de Opções--------------------|");
        printf("\n--> 1. Inserir um paciente na fila de atendimento  ");
        printf("\n--> 2. Atendimento ao paciente                    ");
        printf("\n--> 3. Retirada do paciente da fila               ");
        printf("\n--> 4. Sair do Programa                           ");
        printf("\nSelecionar: ");
        scanf("%d", &opcao);
        switch(opcao)
        {
            case 1: 
                system("clear");
                printf("--Nome do paciente: ");
                scanf("%s", nome);
                printf("--Prioridade: ");
                scanf("%d", &p);
                strcpy(G.nome, &nome[i]);
                G.prior=p;
                ins(G, &F);
                system("clear");
                break;
            case 2:  
                system("clear");
                if (F == NULL) {printf("--Fila vazia!");}
                else {
                    J = desinfileira(&F); 
                    printf(fmt,J.nome, J.prior);}
                printf("\n\n--Digite um número para voltar:\n");
                scanf ("%d", &o);
                system("clear");
                break;
            case 3: 
                system("clear");
                printf("--Nome do(a) paciente para a retirada: ");
                scanf("%s", nome);
                if (busca(nome, F) != 1 ) printf("--Paciente não encontrado(a)!\n");
                else {
                    rem(nome, &F);
                    printf("--Paciente removido(a)!\n");
                }
                printf("\n--Escreva um número para voltar:\n");
                scanf("%d", &o);
                system("clear");
                break;
            case 4: 
                system("clear");
                printf("\n\n\n\n\n\n\n\n");
                printf("---------------------------------------------------------------------\n");
                printf("------------------------Fechando-------------------------------------");
                printf("\n---------------------------------------------------------------------");
                exit(0);
                break;
            default: 
                system("clear");
                printf("\n--Opção não localizada ");
                printf("\n--Escreva um número para voltar:\n");
                scanf("%d", &o);
                break;
        }
    }    
    
}