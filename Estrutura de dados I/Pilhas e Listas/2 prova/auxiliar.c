
#include <ctype.h>
#include <string.h>
#include <stdio.h>
#include "pilhac.h"
#include "pilhaf.h"
#include "auxiliar.h"
#include <stdlib.h>

void menu (){
    int opcao;
    char s[12];
    char n[12];
    char aux[12];
    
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
            case 1: {
                    printf("\nDigite a expressão: "); 
                    scanf("%s",s); 
          
                    break;
            }
            case 2: { 
                
                int i;
                strcpy(aux, posfixa(s));
                
                for(i=0; i<13; i++){
                    if(islower (aux[i]) || isupper (aux[i]) ){
                        printf("Qual o valor de %c? \n", aux[i]);
                        scanf("%s", &n[i]);
                    }
                    else if( strchr ("+*-/", aux[i] ) ){
                        n[i]=aux[i];
                    }
                }
                
                printf ("Vetor N: %s \n\n", n );
                break;
                
            }
            case 3: {
                printf("\n posfixa: %s \n", posfixa(s));
                printf("O valor final da expressão é: %f \n\n", valor(n));
                break;
                
            }
            case 4: printf("\nSaindo do Programação"); break;
            default: printf("\nOpção não localizada ");
        }
    }    
}

char *posfixa(char *e) {
    static char s[12];
    int j = 0;
    Pilha P = inicia(12);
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

float valor(char *e){
    Pilhaf P = iniciaf(12);
    for(int i=0; e[i]; i++){
        if (isdigit(e[i]) ){
            pushf(atof(e+i), P);
            while(isdigit(e[i+1]) || e[i+1]=='.' ) i++;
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
    
}

    char *posfixaf (char *e){
        static char s[12];
        Pilha P = inicia(12);
        int j=0;
        for (int i=0; e[i]; i++){
            if (e[i] == '(' ) push( '(', P);
            else if(islower (e[i]) || isupper (e[i]) || e[i] == '.' ) s[j++] = e[i];
            else if( strchr("+*-/", e[i]) ){
                s[j++] = ' ';
                while( !pilha_vazia(P) && prio (top(P))>=prio (e[i]) ){
                    s[j++] = pop (P);
                }  
                push (e[i], P);    
            }
            else if ( e[i] == ')' ) {
                while ( top(P) != '(' ) {
                    s[j++] = pop (P);
                }
                pop (P);
            }
        while( !pilha_vazia(P) ) { 
            s[j++] = pop (P);
        }
        s[j] = '\0';
        destroi(&P);
        return s;
        }
        
    }
