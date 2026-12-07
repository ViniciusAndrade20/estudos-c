#include <stdio.h>

int main(){

    float larg, comp, m2, area, preco;

    printf("Digite a largura do terreno: ");
    scanf("%f", &larg);
    printf("Digite o comprimento do terreno: ");
    scanf("%f", &comp);
    printf("Digite o valor do metro quadrado: ");
    scanf("%f", &m2);

    area = larg * comp;
    preco = area * m2;

    printf("Area do terreno = %.2f\n", area);
    printf("Preco do terreno = %.2f\n", preco);

return 0;
}
