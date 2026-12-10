#include <stdio.h>

int main(){

    int idade, i;
    double media, soma;
    printf("Digite as idades:\n");
    scanf("%d", &idade);

    soma = 0;
    if (idade < 0)
        printf("IMPOSSIVEL CALCULAR\n");
    else{
        while(idade >= 0){
            i++;
            soma = soma + idade;
            scanf("%d", &idade);
        }
        media = soma / i;
        printf("MEDIA = %.2lf\n", media);
    }

return 0;
}
