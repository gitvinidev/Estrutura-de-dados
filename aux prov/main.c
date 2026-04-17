#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include "pilha.h"

char *posfixa(char *e) {
    static char s[256];
    int j = 0;
    Pilha P = inicia(256);
    for(int i=0; e[i]; i++)
        if( e[i]=='(') push('(',P);
        else if(  isdigit(e[i]) ) s[j++] = e[i];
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

int main(void)
{
    char e[256];
    printf("Infixa? ");
    scanf("%s", e);
    printf("Posfixa: %s\n\n", posfixa (e));
    return 0;
}
