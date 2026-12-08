#include <stdio.h>

int main(){

    float raio, area;

    printf("Digite o valor do raio do circulo: ");
    scanf("%f", &raio);

    area = 3.14159 * (raio * raio);

    printf("AREA = %.3f\n", area);

return 0;
}
