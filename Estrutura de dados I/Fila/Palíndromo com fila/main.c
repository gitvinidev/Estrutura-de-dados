#include <stdio.h>
#include "pilha.h"
#include "fila.h"
#include <ctype.h>

int main(void)
{
    char s[256];
    Fila F = fila(256);
    Pilha P = inicia(256);
    printf("Frases? \n");
    scanf("%s", s);
    for (int i=0; s[i]; i++){
        if( isalpha(s[i]) ){
            enfileira(s[i], F);
            push(s[i], P);
        }
    }

    while( !vaziaf(F) && desenfileira(F) == pop(P) );
        if( vaziaf(F) ) printf("A frase é palíndroma");
        else printf("A frase não é palídroma");
        destroif(&F);
        destroi(&P);
    

}
