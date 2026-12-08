#include <stdio.h>

int main(){

    int consumo, sobra;
    float pagar;

    printf("Digite a quantidade de minutos: ");
    scanf("%d", &consumo);

    if(consumo > 100) {
        sobra = consumo - 100;
        pagar = 50.0 + sobra * 2.0;
    }else
        pagar = 50.0;

    printf("Valor a pagar: R$ %.2f\n", pagar);

return 0;
}
