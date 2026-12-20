#include <stdio.h>

int main(){

    int n;
    double soma, media;
    printf("Quantos numeros voce vai digitar? ");
    scanf("%d", &n);

    float vet[n];
    soma = 0.0;
    for(int i=0;i<n;i++){
        printf("Digite um numero: ");
        scanf("%f", &vet[i]);
        soma= soma + vet[i];
    }

    media = soma / n;
    printf("VALORES =  ");
    for(int i=0;i<n;i++){
        printf("%.1f  ", vet[i]);
    }

    printf("\nSOMA = %.2lf\n", soma);
    printf("MEDIA = %.2lf\n", media);

return 0;
}
