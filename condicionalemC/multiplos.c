#include <stdio.h>

int main(){

    int n1, n2;
    float resto;
    printf("Digite dois numeros inteiro:\n");
    scanf("%d%d", &n1, &n2);

    if (n1 > n2)
        resto = n1 % n2;
    else if(n2 > n1)
        resto = n2 % n1;
    if (resto == 0)
        printf("Sao multiplos\n");
    else{
        printf("Nao sao multiplos\n");
    }

return 0;
}
