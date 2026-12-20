#include <stdio.h>

int main(){

    int quant;
    printf("Quantos numeros voce vai digitar? ");
    scanf("%d",&quant);

    int vet[quant];

    for(int i=0;i<quant;i++){
        printf("Digite um numero: ");
        scanf("%d", &vet[i]);
    }

    printf("\nNUMEROS NEGATIVOS:\n");
    for(int i=0;i<quant;i++){
        if(vet[i] < 0)
            printf("%d\n", vet[i]);
    }

return 0;
}
