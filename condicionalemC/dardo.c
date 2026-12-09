#include <stdio.h>

int main(){

    float d1, d2, d3, maior;
    printf("Digite as tres distancias:\n");
    scanf("%f%f%f", &d1, &d2, &d3);

    maior = d1;
    if (d2 > maior)
        maior = d2;
    if (d3 > maior)
        maior = d3;

    printf("MAIOR DISTANCIA = %.2f\n", maior);

return 0;
}
