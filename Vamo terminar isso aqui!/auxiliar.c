
#include <ctype.h>
#include <string.h>
#include <stdio.h>
#include "pilhac.h"
#include "pilhaf.h"
#include "auxiliar.h"
#include <stdlib.h>

void menu (){
    int opcao;
    char s[25];
    float n[25];
    char aux[25];
    int b, o, p, m, k, h;
    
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
            system("clear");
            b=p=m=k=h=0;
            printf("Digite a expressão: "); 
            scanf("%s",s); 
            limpabuffer();
            for(int i=0;i<strlen(s);i++)
            {
                if(strchr("(", s[i]) ){
                p++;
                }
                else if (strchr(")", s[i]) ){
                    m++;
                }
                else if(isalpha(s[i]) ){
                    aux[b]=s[i];
                    b++;
                }
            }
            for(int n=0;n<strlen(s);n++){
                if(isalpha(s[n]) ){
                    if(isalpha(s[n+1]) ) k++;
                }
                else if (strchr("+*-/", s[n]) ){
                    if (isalpha(s[n-1]) && s[n+1]=='(' || isalpha(s[n+1]) && s[n-1]==')' || isalpha(s[n-1]) && isalpha(s[n+1]) || s[n-1]==')' && s[n+1]=='(' );
                    else h++;
                }
            }
            system("clear");
            if (k>0) printf ("\nFalta operador(es) na expressão: %s\n", s);
            if (h>0) printf ("\nHá operador(es) que não esta no meio de operando(s) e/ou parêntese: %s\n", s);
            if (!p==m) printf ("\nExpressão parentesiada incorretamente: %s\n\n", s);
            break;
            
            case 2:  
            system("clear");
            for(int i=0; i<b; i++){
                printf("Expressão: %s\n", s);
                printf("Qual o valor de %c? \n", aux[i]);
                scanf("%f", &n[i]);
                limpabuffer();
                system("clear");
            }
            system("clear");
            break;
                
            case 3: 
            printf("\nposfixa: %s \n", posfixa(s));
            printf("\nValor da expressão: %0.2f\n\n", valor(posfixa(s), n));
            printf("Digite um número para voltar\n");
            scanf ("%d", &o);
            system("clear");
            break;
                
            
            case 4: printf("\nSaindo do Programação"); break;
            default: printf("\nOpção não localizada ");
        }
    } 
}


char *posfixa(char *e) {
    static char s[25];
    int j = 0;
    Pilha P = inicia(25);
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
    return -1; 
}

float valor(char *e, float *n){
    int h=0;
    Pilhaf P = iniciaf(25);
    for(int i=0; e[i]; i++){
        if (isalpha(e[i]) ){
            pushf(n[h], P);
            h++;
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

void limpabuffer(void)
{
    char c;
    while ((c = getchar()) != '\n' && c != EOF);
}