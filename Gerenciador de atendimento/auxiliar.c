#include <stdio.h>
#include "fila.h"
#include "auxiliar.h"
#include <stdlib.h>

void menu(){
    int opcao, op, c1=0, c2=0, c3=0, o, x=0, y=0, z=0;
    Fila A = fila (10);
    Fila B = fila (10);
    Fila C = fila (10);
    
    
    while (opcao!=4){
        printf("Menu de Opções");
        printf("\n1. Emissão de senha de atendimento ");
        printf("\n2. Chamada de senha para atendimento ");
        printf("\n3. Encerrar expediente ");
        printf("\n4. Sair do Programa ");
        printf("\nOpção: ");
        scanf("%d", &opcao);
        system("clear");
        switch(opcao)
        {
            case 1:  
                
                printf("Tipo de serviço");
                printf("\n1. Atendimento clientes Pessoa Física ");
                printf("\n2. Atendimento Benefícios Sociais ");
                printf("\n3. Atendimento Clientes Empresas ");
                printf("\nOpção: ");
                scanf("%d", &op);
                system("clear");
                switch(op)
                {
                    case 1: 
                        enfileira(++c1, A);
                        printf("Emitida senha %d para atendimento Clientes Pessoa Física\n", A->item[x]);
                        x++;
                    break;
                    case 2: 
                        enfileira(++c2, B);
                        printf("Emitida senha %d para atendimento Benefícios Sociais\n", B->item[y]);
                        y++;
                    break;
                    case 3: 
                        enfileira(++c3, C);
                        printf("Emitida senha %d para atendimento Clientes Empresas\n", C->item[z]);
                        z++;
                    break;
                    default: printf("Opção inválida!");
                }
                
            break;
            case 2: 
                system("clear");
                printf("Tipo de serviço");
                printf("\n1. Atendimento clientes Pessoa Física ");
                printf("\n2. Atendimento Benefícios Sociais ");
                printf("\n3. Atendimento Clientes Empresas ");
                printf("\nOpção: ");
                scanf("%d", &o);            
                system("clear");
                switch(o)
                {
                    case 1: 
                        if ( vaziaf(A) != 0 ) printf("Lista vazia!\n");
                        else printf("Senha %d - Atendimento Clientes Pessoa Física", desenfileira(A));
                    break;
                    case 2: 
                        if ( vaziaf(B) != 0) printf("Lista vazia!\n");
                        else printf("Senha %d - Atendimento Benefícios Sociais", desenfileira(B));
                    break;
                    case 3:
                        if ( vaziaf(C) != 0 ) printf("Lista vazia!\n"); 
                        else printf("Senha %d - Atendimento Clientes Empresas", desenfileira(C));
                    break;
                    default: printf("Opção inválida!");
                }
            break;
            case 3: break;
            case 4: break;
            default: printf("Opção inválida!");
        }   
    }
}