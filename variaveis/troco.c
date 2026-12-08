#include <stdio.h>

int main(){

    float preco, dinheiro, troco;
    int quant;

    printf("Preco unitario do produto: ");
    scanf("%f", &preco);
    printf("Quantidade comprada: ");
    scanf("%d", &quant);
    printf("Dinheiro recebido: ");
    scanf("%f", &dinheiro);

    troco = dinheiro - preco * quant;

    printf("TROCO = %.2f\n", troco);


return 0;
}
