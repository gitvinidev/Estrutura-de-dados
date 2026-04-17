#include <stdio.h>
#include <math.h> // sqrt(double x)
#define e 2.71828

int main(){
    double cargaDissipada = 0.01;
    double tempo = 0.05;
    double L = 5.00;
    long double C = 0.0001;
    long double rM = 447.21359549;
    
    long double parte1 = pow(e, ((-rM*tempo)/(2*L)));
    long double parte2 = cos((sqrt((1 / (L * C)) - pow(rM/(2 * L), 2)) * tempo));
    
    printf("Parte 1: %Lf\n", parte1);
    printf("Parte 2: %Lf\n", parte2);
    
    printf("1 / (L * C)): %Lf\n", 1 / (L * C));
    printf("rM/(2 * L): %Lf\n", rM/(2 * L));
    printf("pow(rM/(2 * L), 2): %f\n", pow(rM/(2 * L), 2));
    printf("sqrt((1 / (L * C)) - pow(rM/(2 * L), 2)): %f\n", sqrt((1 / (L * C)) - pow(rM/(2 * L), 2)));

    return 0;
}
