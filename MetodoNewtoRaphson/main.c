#include <stdio.h>
#include <math.h>

int main()
{
    long double aproxInicial, aproxSeguinte, erroAproximado/*, tolErro*/;
    int numInteracoes;
    
    printf("Aproximação inicial: \n");
    scanf("%Lf", &aproxInicial);
    
     printf("Número de interações: \n");
    scanf("%d", &numInteracoes);
    
    for(int i = 0; i < numInteracoes; i++){
        
        aproxSeguinte = aproxInicial - (2*aproxInicial - sin(aproxInicial) + 4) / (2 - cos(aproxInicial));
        erroAproximado = fabs((aproxSeguinte - aproxInicial) / aproxSeguinte);
        
        if(erroAproximado < 0.000001){
            printf("Valor aproximado: %.10Lf\n", aproxInicial);
            printf("Saída da função: %.10Lf\n", (2*aproxInicial - sin(aproxInicial) + 4));
            printf("Erro relativo: %.10Lf por cento.\n", erroAproximado * 100);
            printf("Número de interações: %d\n", i+1);
            return 0;
        }
        aproxInicial = aproxSeguinte;
    }
    
    printf("Valor aproximado: %.10Lf\n", aproxInicial);
    printf("Saída da função: %.10Lf\n", (2*aproxInicial - sin(aproxInicial) + 4));
    printf("Erro relativo: %.10Lf por cento.\n", erroAproximado * 100);
    printf("Número máximo de iterações atingido.\n");

    return 0;
}
