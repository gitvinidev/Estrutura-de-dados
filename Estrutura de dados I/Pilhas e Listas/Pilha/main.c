#include <stdio.h>
#include "pilha.h"
#include <stdlib.h>

/*void b(void) {puts("b");}
void a(void) {b(); puts("a");}
int main(void)*/
/*{
    a();
    puts("main");
    b();
    return 0;
}*/

/*int main(void){
    int n;
    Pilha P= inicia(32);
    printf("Decimal?");
    scanf("%d", &n);
    do {
        push(n%2, P);
        n/=2;
    } while(n!=0);
    printf("Binário: ");
    while(!pilha_vazia(P)){
        printf ("%d", pop(P));
    }
    destroi(&P);
    return 0;
}*/

/*int main (void){
    char c[81];
    Pilha P = inicia (81);
    printf ("Cadeia? ");
    scanf("%s", c);
    for (int i=0; c[i]; i++) push(c[i], P);
    printf ("Inverso: ");
    while(!pilha_vazia(P)) printf("%c", pop(P));
    destroi(&P);
    return 0;
}*/

/*int main(void){
    
    Pilha p;
    int num;
    int c,d,u;
    p=inicia(10); //inicialização da pilha dinamicamente
    
    do{
        printf("Forneça um número inteiro entre 100 e 999 para verificar");
        scanf("%d", &num);
    
    }while(num<100 || num>999);
    c=num/100;
    d=(num/10)%10;
    u=num%10;
    push(c,&p); //empilha
    push(d,&p);
    push(u,&p);
    num2=pop(&p)*100+pop(&p)*10+pop(&p); //desempilha
        if (numm2==num) printf("\nNúmero é palíndromo");
        else printf("\nNúmero não é palíndromo");
        if(!p) printf("pilha vazia");
    destroi(&p); //destroi a pilha alocada dinamicamente
    return 0;
}
*/