#include <stdio.h>

int main(){

    int n, y;
    printf("Quantos numeros voce vai digitar? ");
    scanf("%d", &n);

    for(int i=0;i<n;i++){
        printf("Digite um numero: ");
        scanf("%d", &y);

        if(y == 0)
            printf("NULO\n");
        else {
            if(y%2 == 0)
                printf("PAR");
            else
                printf("IMPAR");

            if(y > 0)
                printf(" POSITIVO\n");
            else
                printf(" NEGATIVO\n");
        }
    }

return 0;
}
