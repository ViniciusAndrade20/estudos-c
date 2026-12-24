#include <stdio.h>

int main(){

    int n, posicao;
    printf("Quanto numeros voce vai digitar? ");
    scanf("%d",&n);

    float vet[n], maior;
    maior = vet[1];
    posicao = 0;

    for(int i=0;i<n;i++){
        printf("Digite um numero: ");
        scanf("%f", &vet[i]);
        if(vet[i] > maior){
            maior = vet[i];
            posicao = i;
        }
    }

    printf("\nMAIOR VALOR = %.1f\n", maior);
    printf("POSICAO DO MAIOR VALOR = %d\n", posicao);

return 0;
}
