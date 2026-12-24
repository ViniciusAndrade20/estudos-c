#include <stdio.h>

int main(){

    int n, cont;
    double media, porc, soma;
    printf("Quantas pessoas serao digitados? ");
    scanf("%d",&n);

    char nome[n][50];
    int idade[n];
    double altura[n];
    soma = 0;
    cont = 0;

    for(int i=0;i<n;i++){
        printf("Dados da %da pessoa:\n", i+1);
        printf("Nome: ");
        scanf("%49s", nome[i]);
        printf("Idade: ");
        scanf("%d", &idade[i]);
        if(idade[i] < 16)
            cont++;

        printf("Altura: ");
        scanf("%lf", &altura[i]);
        soma = soma + altura[i];

    }

    media = soma / n;
    porc = (double)cont / n * 100;
    printf("\nAltura media: %.2lf\n", media);
    printf("Pessoas com menos de 16 anos: %.1lf%%\n", porc);
    for(int i=0;i<n;i++){
        if(idade[i] < 16)
            printf("%s\n", nome[i]);
    }

return 0;
}
