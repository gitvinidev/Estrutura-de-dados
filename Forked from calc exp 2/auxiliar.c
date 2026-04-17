
#include <ctype.h>
#include <string.h>
#include <stdio.h>
#include "pilhac.h"
#include "pilhaf.h"
#include "auxiliar.h"
#include <stdlib.h>

void menu (){
    int i;
    int opcao;
    char s[15]; 
    float n[15];
    char aux[15]; 

    while(opcao!=4){
        printf("Menu de Opções");
        printf("\n1. Definição da Expressão ");
        printf("\n2. Definição das variáveis ");
        printf("\n3. Avaliação da Expressão Pós-fixa ");
        printf("\n4. Sair do Programa ");
        printf("\nOpção: ");
        scanf("%d",&opcao);
        switch(opcao)
        {
            case 1: 
                    //limpabuffer();
                    //strcpy(s, t);
                    system("clear");
                    printf("Digite a expressão: "); 
                    scanf("%s",s); 
             
                    for(int i=0;i<strlen(s);i++){
                        if(isalpha(s[i])){
                            //strcpy(aux, g);
                            //aux[b]=s[i];
                            //strcpy(aux, s);
                            aux[i] = s[i];
          
                        }
                        else if (strchr ("+*-/", s[i])){
                            i++;
                            aux[i] = s[i];
                        }
                        
                    }
                    //limpabuffer();
                    break;
            case 2: 
                    //limpabuffer();
                    //system("clear");
                    
                    
                    for(i=0; i<strlen(aux); i++){
                            system("clear");
                            printf("Expressão: %s \n", s);
                            printf("Qual o valor de %c? \n", aux[i]);
                            scanf("%f", &n[i]);
                            limpabuffer();
                        
                        
                      /*else if( strchr ("+*-/", aux[i] ) ){
                        i++;
                            system("clear");
                            printf("Expressão: %s \n", s);
                            printf("Qual o valor de %c? \n", aux[i]);
                            scanf("%f", &n[i-1]);
                            i--;
                        
                        }*/
                        
                    }
                    //printf ("Vetor N: %0.2f \nVetor aux: %s\n", n[1], aux);
                    system("clear");
                    break;
            case 3: 
                    system("clear");
                    int o;
                    printf("\n posfixa: %s \n", posfixa(s));
                    printf("O valor final da expressão é: %0.2f \n\n", valor(posfixa(s), n));
                    printf("Digite um número para voltar\n");
                    scanf ("%d", &o);
                    system("clear");
                    
                    /*switch(o){
                        case 1: system("clear"); menu();
                        case 2: system("clear"); printf("Saindo do Programa..."); exit(0);
                        default: system("clear"); printf("Opção inválida!\nTente novamente...\n"); 
                    }*/
                    break;
                
            
            case 4: printf("\nSaindo do Programa..."); break;
            default: printf("\nOpção não localizada ");
        }
    }   
}

char *posfixa(char *e) {
    static char s[256];
    int j = 0;
    Pilha P = inicia(256);
    for(int i=0; e[i]; i++)
        if( e[i]=='(') push('(',P);
        else if(  islower (e[i]) || isupper (e[i]) ) s[j++] = e[i];
        else if(strchr("+-/*",e[i])) {
            while( !pilha_vazia(P) && prio(top(P))>=prio(e[i]) )
                s[j++] = pop(P);
            push(e[i],P);
        }
        else if( e[i] == ')') {
            while(top(P)!='(')
                s[j++] = pop(P);
            pop(P);
      }       
   while( !pilha_vazia(P) )
        s[j++] = pop(P);
   s[j] = '\0';
   destroi(&P);
   return s;
}

int prio(char o){
    switch(o){
        case '(': return 0;
        case '+':
        case '-': return 1;
        case '*':
        case '/': return 2;
    }
    return -1; // operador inválido!
}

/*float valor(char *e){
    Pilhaf P = iniciaf(256);
    for(int i=0; e[i]; i++){
        if (isalpha(e[i]) ){
            pushf(atof(e+i), P);
            while(isdigit(e[i+1]) || e[i+1]=='.') i++;
        }
        else if(strchr("+*-/", e[i]) ){
            float y = popf(P);
            float x = popf(P);
            switch( e[i] ) {
                case '+': pushf(x+y,P); break;
                case '-': pushf(x-y,P); break;
                case '*': pushf(x*y,P); break;
                case '/': pushf(x/y,P); break;
            }
        }    
    }
    float z = popf(P);
    destroif (&P);
    return z;
    
}*/

void limpabuffer(void) // Funçao utilitária para limpar o buffer do teclado
{
    char c;
    while ((c = getchar()) != '\n' && c != EOF);
}

float valor(char *e, float *n) {
    int h=0;
    Pilhaf P = iniciaf (15);
    for (int i=0; i<strlen(e); i++){
        if (islower (e[i]) || isupper(e[i]) ){
            pushf (n[h], P);
            h++;
        }
        else {
            float y = popf(P);
            float x = popf(P);
            switch ( e[i] ) {
                case '+': pushf(x+y, P); break;
                case '-': pushf(x-y, P); break;
                case '*': pushf(x*y, P); break;
                case '/': pushf(x/y, P); break;
            }
        }
    }
    float z = popf(P);
    destroif(&P);
    return z;
}