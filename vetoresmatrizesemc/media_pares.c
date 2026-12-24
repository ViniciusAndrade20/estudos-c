#include <stdio.h>

int main(){

    int n, soma, npares;
    double media;
    printf("Quantos elementos vai ter o vetor? ");
    scanf("%d", &n);

    int vet[n];
    soma = 0;
    npares = 0;

    for(int i=0;i<n;i++){
        printf("Digite um numero: ");
        scanf("%d", &vet[i]);
    }
    for(int i=0;i<n;i++){
        if(vet[i]%2==0){
            soma = soma + vet[i];
            npares++;
        }
    }
    if(soma == 0)
        printf("NENHUM NUMERO PAR\n");
    else{
        media = (double) soma / npares;
        printf("MEDIA DOS PARES = %.1lf\n", media);
    }

return 0;
}
