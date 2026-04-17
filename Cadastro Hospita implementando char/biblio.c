#include<stdio.h>
#include<stdlib.h>
#include "biblio.h"
#include "ordem.h"
#include "busca.h"
#include<string.h>

void menu(volu cad, int x){
    int op;
    
        printf("--- SELECIONE UMA OPÇAO --- \n 1 - Cadastrar novo volume\n 2 - Buscar itens de pacientes\n 3 - Buscar itens de acompanhantes\n 4 - Relatorios\n 5 - Sair do programa\n");
        scanf("%d",&op);
        switch(op)
        {
            case 1: system("clear"); menucad(cad, x); break;
            case 2: buscapaci(cad, x+1); break;
            case 3: buscaacomp(cad, x+1); break;
            case 4: menureltorio(); break;
            case 5: system("clear"); printf("FIM DO PROGRAMA"); exit (0);
            //case 6: para teste de busca por localizacao
            case 6: buscalocal(cad, x+1); menu(cad, x); break;
            default: system("clear"); printf("OPCAO INVALIDA !!!\n"); menu(cad, x); break;
        }
    
}

void menucad(volu cad, int x){
    int op;
    printf("--- CADASTRO DE VOLUMES ---\n 1 - Cadastrar novo volume\n 2 - Voltar ao menu principal\n");
    scanf("%d",&op);
    switch(op){
        case 1: system("clear"); x++; cadastropac(cad, x);break;
        case 2: system("clear"); menu(cad, x); break;
        default: printf("OPCAO INVALIDA!!!"); break;
    }
}

void cadastropac(volu cd, int x){

        printf("NUMERO DE REGISTRO - %d\n",x);
        printf("CPF do paciente: ");
        scanf("%s", cd[x].paciente);
        printf("CPF do acompanhante: ");
        scanf("%s", cd[x].acomp);
        printf("Localização: ");
        scanf("%d", &cd[x].localizacao);
        system("clear");
        printf("%s \n",cd[x].acomp);
        printf("ITEM PARA ARMAZENAR\n 1 - Bolsa pequena\n 2 - Bolsa grande\n 3 - Mochila\n 4 - Sacola\n 5 - Caixa\n 6 - Sem Itens\n");
        scanf("%d",&cd[x].volac);
        printf ("x: %d", x);
        menucad(cd, x);
           /*strcpy(cd[0].paciente, "99999999990");
           strcpy(cd[1].paciente, "99999999990");
           strcpy(cd[2].paciente, "99999999900");
           strcpy(cd[3].paciente, "99999999000");
           strcpy(cd[4].paciente, "99999990000");
           strcpy(cd[5].paciente, "70000000000");
           strcpy(cd[6].paciente, "60000000000");
           strcpy(cd[7].paciente, "50000000000");
           strcpy(cd[8].paciente, "40000000000");
           strcpy(cd[9].paciente, "30000000000");
           strcpy(cd[10].paciente,"20000000000");
           strcpy(cd[11].paciente,"99999999999");
           strcpy(cd[11].paciente,"99999999998");
           strcpy(cd[11].paciente,"99999999997");*/
           
        
    
}

void buscapaci (volu cad, int tam)
{
    int fim=tam-1;
    
    printf("Given array: \n");
    printArrayp(cad,tam);
    
    mergeSortp(cad,0,fim,tam);
 
    printf("\nSorted array: \n");
    printArrayp(cad,tam);
  
    volumes alvo;
    printf ("Digite o CPF do paciente:\n");
    scanf("%s", alvo.paciente);
    int result = binarySearch_mergep(cad, tam, alvo);
    if(result == -1)
    {  
        printf("\nCPF não encontrado!");
    }
    else
    {
        printf ("Result: %d", result);
        printf ("\nCPF paciente: %s \n", cad[result].paciente);
        printf ("CPF acompanhante: %s", cad[result].acomp);
        printf ("\nTipo de volume: %d \n", cad[result].volac);
        printf ("Localização: %d \n\n", cad[result].localizacao);
        printf ("Result: %d", result);
    }
    
                
                   
}

void buscaacomp(volu cad, int tam){
        int fim=tam-1;
    
    printf("Given array: \n");
    printArraya(cad,tam);
    
    mergeSorta(cad,0,fim,tam);
 
    printf("\nSorted array: \n");
    printArraya(cad,tam);
  
    volumes alvo;
    printf ("Digite o CPF do paciente:\n");
    scanf("%s", alvo.acomp);
    int result = binarySearch_mergea(cad, tam, alvo);
    if(result == -1)
    {  
        printf("\nCPF não encontrado!");
    }
    else
    {
        printf ("\nCPF paciente: %s \n", cad[result].paciente);
        printf ("CPF acompanhante: %s", cad[result].acomp);
        printf ("\nTipo de volume: %d \n", cad[result].volac);
        printf ("Localização: %d \n\n", cad[result].localizacao);
    }
}

void menureltorio(){
    
}

void buscalocal(volu cad, int tam){
  
    ord_selec(tam, cad);
    volumes blocal;
    printf ("Digite a localização:\n");
    scanf("%d", &blocal.localizacao);
    int result = binarySearch_select(cad, tam, blocal.localizacao);
        
    printf ("\nCPF paciente: %s \n", cad[result].paciente);
    printf ("CPF acompanhante: %s", cad[result].acomp);
    printf ("\nTipo de volume: %d \n", cad[result].volac);
    printf ("Localização: %d \n\n", cad[result].localizacao);
}