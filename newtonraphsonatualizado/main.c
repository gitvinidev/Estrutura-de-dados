#include <stdio.h>
#include <math.h>

int main()
{
    //Função: f(x)=2x –senx+4=0
    long double aproxInicial, aproxSeguinte, erroAproximado/*, tolErro*/;
    int numInteracoes;
    
    printf("Aproximação inicial:");
    scanf("%Lf", &aproxInicial);
    
    printf("\nNúmero de interações:");
    scanf("%d", &numInteracoes);
    
    for(int i = 1; i < numInteracoes; i++){
        
        aproxSeguinte = aproxInicial - (2*aproxInicial - sin(aproxInicial) + 4) / (2 - cos(aproxInicial));
        erroAproximado = fabs((aproxSeguinte - aproxInicial) / aproxSeguinte);
        printf("\n%d - Valor aproximado: %.10Lf \tErro: %.10Lf\n",i,aproxInicial,erroAproximado * 100);
        
        if(erroAproximado < 0.000001){
            printf("\nValor aproximado: %.10Lf\n", aproxInicial);
            printf("Saída da função: %.10Lf\n", (2*aproxInicial - sin(aproxInicial) + 4));
            printf("Erro relativo: %.10LF por cento.\n", erroAproximado * 100);
            printf("Número de interações: %d\n", i);
            return 0;
        }
        aproxInicial = aproxSeguinte;
        
    }
    
    printf("Valor aproximado: %.10Lf\n", aproxInicial);
    printf("Saída da função: %.10Lf\n", (2*aproxInicial - sin(aproxInicial) + 4));
    printf("Erro relativo: %.10LF por cento.\n", erroAproximado * 100);
    printf("Não foi possivel chegar ao valor com este erro, tente novamente.\n");

    return 0;
}
