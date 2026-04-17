#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include"biblio.h"

void menu(volu cad,int x){
    int op;
    printf("--- SELECIONE UMA OPÇAO --- \n 1 - Cadastrar novo volume\n 2 - Buscar itens de pacientes\n 3 - Buscar itens de acompanhantes\n 4 - Relatorios\n 5 - Sair do programa\n");
    scanf("%d",&op);
    switch(op)
    {
        case 1: system("clear"); menucad(cad, x); break;
        case 2: system("clear"); buscapaci(cad, x+1); break;
        case 3: system("clear"); buscaacomp(cad, x+1); break;
        case 4: system("clear"); menurelatorio(cad,x); break;
        case 5: system("clear"); printf("Fim do programa....."); exit (0);
        default: system("clear"); printf("OPCAO INVALIDA !!!\n"); menu(cad, x); break;
    }
}

void menucad(volu cad,int x){
    int op;
    printf("--- CADASTRO DE VOLUMES ---\n 1 - Cadastrar novo volume\n 2 - Voltar ao menu principal\n");
    scanf("%d",&op);
    switch(op){
        case 1: system("clear"); x++; cadastropac(cad, x); break;
        case 2: system("clear"); menu(cad, x); break;
        default: system("clear"); printf("OPCAO INVALIDA!!!\n"); menucad(cad,x); break;
    }
}

void cadastropac(volu cd,int x){
    if(x>12){
        x--; system("clear"); printf("Numero maximo atingido!!!\n"); menucad(cd,x);
    }
    else{
        printf("NUMERO DE REGISTRO - %d\n",x);
        printf("CPF do paciente: ");
        scanf("%s",cd[x].paciente);
        printf("CPF do acompanhante: ");
        scanf("%s",cd[x].acomp);
        system("clear");
        printf("--- ITEM PARA ARMAZENAR ---\nLocal de armazenagem: %d \n1 - Bolsa pequena\n 2 - Bolsa grande\n 3 - Mochila\n 4 - Sacola\n 5 - Caixa\n 6 - Sem Itens\n",x+100);
        scanf("%d",&cd[x].volac);
        system("clear"); menucad(cd,x);
    }
}

void buscapaci(volu cad,int tam){
    int fim=tam-1;
    volumes alvo;
    printf("Given array: \n");
    printArray(cad,tam);
    mergeSortp(cad,0,fim,tam);
    printf("\nSorted array: \n");
    printArray(cad,tam);
    
    printf ("Digite o CPF do paciente: \n");
    scanf("%s",alvo.paciente);
    int result = binarySearch_mergep(cad, tam, alvo);
    if(result==-1){
        system("clear"); printf("\nCPF não encontrado!\n"); menu(cad,tam);
    }
    else{
        printf ("\nCPF paciente: %s \nCPF acompanhante: %s \nTipo de volume: %d \nLocalização: %d \n", cad[result].paciente, cad[result].acomp, cad[result].volac,cad[result].localizacao);
        printf ("Result: %d", result);
    }
}

void buscaacomp(volu cad, int tam){
        int fim=tam-1;
    
    printf("Given array: \n");
    printArray(cad,tam);
    
    mergeSorta(cad,0,fim,tam);
 
    printf("\nSorted array: \n");
    printArray(cad,tam);
  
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
    


void menurelatorio(volu cd,int x){
    int op,i,nu,bp=0,bg=0,mo=0,sa=0,cx=0,nd=0;
    printf("--- RELATORIOS ---\n 1 - Itens armazenados\n 2 - Localizaçao do item\n 3 - Quantidade de itens\n 4 - Voltar ao menu principal\n");
    scanf("%d",&op);
    switch(op){
        case 1: system("clear");
        if(x==0){
            printf(" Sem itens armazenados!\n"); menurelatorio(cd,x);
        }else{
            for(i=1;i<=x;i++){
            printf("\nRegistro: %d \nCPF paciente: %s \nCPF acompanhante: %s \nLocalizaçao do item: armario %d\n",i,cd[i].paciente,cd[i].acomp,i+100);
        }
        menurelatorio(cd,x);
        }
        break;
        case 2: system("clear"); buscalocal(cd,x+1); break;
        case 3: system("clear");
        if(x==0){
            printf(" Sem itens armazenados!\n"); menurelatorio(cd,x);
        }
        else{
            for(i=1;i<=x;i++){
            if(cd[i].volac==1){
                bp++;
            }
            if(cd[i].volac==2){
                bg++;
            }
            if(cd[i].volac==3){
                mo++;
            }
            if(cd[i].volac==4){
                sa++;
            }
            if(cd[i].volac==5){
                cx++;
            }
            if(cd[i].volac==6){
                nd++;
            }
        }
        printf("--- ITENS ---\nBolsas Pequenas: %d\nBolsas Grandes: %d\nMochilas: %d\nSacolas: %d\nCaixas: %d\nSem itens: %d\n",bp,bg,mo,sa,cx,nd);
        menurelatorio(cd,x);
        }
        break;
        case 4: system("clear"); menu(cd,x); break;
        default: system("clear"); printf("OPCAO INVALIDA!!!\n"); menurelatorio(cd,x); break;
    }
}

void buscalocal(volu cad, int tam){
    ord_selec(tam, cad);
    volumes blocal;
    printf("Digite a localização:\n");
    scanf("%d",&blocal.localizacao);
    int result = binarySearch_select(cad, tam, blocal.localizacao);
    printf ("\nCPF paciente: %s \nCPF acompanhante: %s \nTipo de volume: %d \n",cad[result].paciente,cad[result].acomp,cad[result].volac);
    menurelatorio(cad,tam);
}

int selmin (volu v, int i, int l){
    int j,k=i;
    for(j=i+1; j<l; j++)
    {
        if(v[k].localizacao>v[j].localizacao)
        {
            k=j;
        }
    }
    return k;   
}

void ord_selec(int l, volu v){
    int i, k;
    volumes x;
    for(i=0; i<l-1; i++)
    {
        k= selmin (v, i, l);
        x= v[i];
        v[i]=v[k];
        v[k]=x;
    }
}

//          Merge Sort: cpf do paciente
void mergeSortp(volu a, int p, int r, int tam){
    int q;
    if(p < r){
        q = (p + r) / 2;
        mergeSortp(a, p, q, tam);
        mergeSortp(a, q+1, r, tam);
        mergep(a, p, q, r, tam);
    }
}


void mergep(volu a, int p, int q, int r, int tam){
    volumes b[tam];  
    int i, j, k;
    k = 0;
    i = p;
    j = q + 1;
    while(i <= q && j <= r)
    {
        if(strcmp(a[i].paciente,a[j].paciente)<0){
            b[k++]=a[i++];
        }
        else{
            b[k++]=a[j++];
        }
    }
    while(i <= q){
        b[k++]=a[i++];
    }
    while(j <= r){
        b[k++]=a[j++];
    }
    for(i=r; i >= p; i--){
        a[i]=b[--k];
    }
}

//          Merge Sort: cpf do acompanhante
void mergeSorta(volu a, int p, int r, int tam){
    int q;
    if(p < r){
        q = (p + r) / 2;
        mergeSortp(a, p, q, tam);
        mergeSortp(a, q+1, r, tam);
        mergep(a, p, q, r, tam);
    }
}


void mergea(volu a, int p, int q, int r, int tam){
    volumes b[tam];  
    int i, j, k;
    k = 0;
    i = p;
    j = q + 1;
    while(i <= q && j <= r){
        if(strcmp(a[i].acomp,a[j].acomp)<0){
            b[k++]=a[i++];
        }
        else{
            b[k++]=a[j++];
        }
    }
    while(i <= q){
        b[k++]=a[i++];
    }
    while(j <= r){
        b[k++]=a[j++];
    }
    for(i=r; i >= p; i--){
        a[i]=b[--k];
    }
}

void printArray(volu a, int size)
{
    for (int i=0; i<size; i++){
        printf("%s \n", a[i].acomp);
    }
}

//  busca localizaçao
int binarySearch_select(volu values, int len, int target){
   // len=len+100;
    int max = (len - 1);
    int min=0,step=0,guess;
    while(max >= min){
        guess = (max + min) / 2;
        step++;
        if(values[guess].localizacao ==  target){
            return guess;
        }
        else{
        if(values[guess].localizacao >  target){
        
            max = (guess - 1);
        }
        else{
           min = (guess + 1);
        }
        }
    }
    return -1;
}

//     Binary Search paciente
int binarySearch_mergep(volu values, int len, volumes target){
    int max = (len - 1);
    int min=0,step=0,guess;
    while(max >= min){
        guess = (max + min) / 2;
        step++;
        if(strcmp(values[guess].paciente,target.paciente)==0){
            return guess;
        }
        else{
        if(strcmp(values[guess].paciente,target.paciente)>0){
            max = (guess - 1);
        }
        else{
            min = (guess + 1);
        }
        }
    }
    return -1;
}

//     Busca binaria acompanhante
int binarySearch_mergea(volu values, int len, volumes target){
    int max = (len - 1);
    int min=0,step=0,guess;
    while(max >= min){
        guess = (max + min) / 2;
        step++;
        if(strcmp(values[guess].acomp,target.acomp)==0){
            return guess;
        }
        else if(strcmp(values[guess].acomp,target.acomp)>0){
            max = (guess - 1);
        }
        else{
            min = (guess + 1);
        }
    }
    return -1;
}