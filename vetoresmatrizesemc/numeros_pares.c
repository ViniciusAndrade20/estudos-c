#include <stdio.h>

int main(){

    int n, quant;
    printf("Quantos numeros voce vai digitar? ");
    scanf("%d",&n);
    int vet[n];
    quant = 0;

    for(int i=0;i<n;i++){
        printf("Digite um numero: ");
        scanf("%d", &vet[i]);
    }

    printf("\nNUMEROS PARES:\n");
    for(int i=0;i<n;i++){
        if(vet[i]%2==0){
            printf("%d  ", vet[i]);
            quant++;
        }
    }
    printf("\n\nQUANTIDADE DE PARES = %d\n", quant);

return 0;
}
