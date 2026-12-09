#include <stdio.h>

int main(){

    int cod, quant;
    float pagar;
    printf("-------------- LANCHONETE -------------\n");
    printf("| Codigo do produto | Preco do produto |\n");
    printf("|        1          |       R$ 5.00    |\n");
    printf("|        2          |       R$ 3.50    |\n");
    printf("|        3          |       R$ 4.80    |\n");
    printf("|        4          |       R$ 8.90    |\n");
    printf("|        5          |       R$ 7.32    |\n");
    printf("\nCodigo do produto comprado: ");
    scanf("%d", &cod);

    if (cod >= 1 && cod <= 5){
        printf("Quantidade comprada: ");
        scanf("%d", &quant);
        if(cod == 1)
            pagar = quant * 5.0;
        else if(cod == 2)
            pagar = quant * 3.5;
        else if(cod == 3)
            pagar = quant * 4.8;
        else if(cod == 4)
            pagar = quant * 8.9;
        else if(cod == 5)
            pagar = quant * 7.32;

        printf("Valor a pagar : R$ %.2f\n", pagar);
    }else{
        printf("Erro! Valor invalido.");
    }

return 0;
}
