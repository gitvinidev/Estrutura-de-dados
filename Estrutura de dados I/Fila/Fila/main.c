#include <stdio.h>
#include "fila.h"


/*int main()
{
    int m=7;
    Fila F;
    F = fila(m);
    enfileira ('m', F);
    enfileira ('a', F);
    enfileira ('r', F);
    enfileira ('c', F);
    enfileira ('u', F);
    enfileira ('s', F);
    
    for( int i=0; i<7; i++) printf ("%c", desenfileira(F));
    return 0;
}*/

int main(){
    
    Fila F = fila(5);
    enfileira(1,F);
    enfileira(2,F);
    enfileira(3,F);
    enfileira(desenfileira(F), F);
    enfileira(desenfileira(F), F);
    printf("%d \n", desenfileira(F));
    return 0;
    
}
