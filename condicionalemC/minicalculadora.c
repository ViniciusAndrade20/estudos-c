#include <stdio.h>

int main(){

    int op;
    float n1, n2, res;

    printf("Digite sua opcao\n");
    printf("1 - Soma\n2 - Subtracao\n3 - Multiplicacao\n4 - Divisao\n");
    scanf("%d",&op);

    if (op == 1) {
        scanf("%f%f", &n1, &n2);
        res = n1 + n2;
        printf("Soma = %.2f\n", res);
    }else if (op == 2) {
        scanf("%f%f", &n1, &n2);
        res = n1 - n2;
        printf("Subracao = %.2f\n", res);
    }else if (op == 3) {
        scanf("%f%f", &n1, &n2);
        res = n1 * n2;
        printf("Multiplicacao = %.2f\n", res);
    }else if (op == 4) {
        scanf("%f%f", &n1, &n2);
        if (n2 == 0)
            printf("Impossivel realizar a divisao\n");
        else
        {
            res = n1 / n2;
            printf("Divisao = %.2f\n", res);
        }
    }else
        printf("ERRO: Opcao Invalida\n");
    return 0;

}

