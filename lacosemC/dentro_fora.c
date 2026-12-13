#include <stdio.h>

int main(){

    int n, dentro, fora, x;
    printf("Quantos numeros voce vai digitar? ");
    scanf("%d", &n);

    dentro = 0;
    fora = 0;

    for(int i = 1; i<=n; i++){
        printf("Digite um numero: ");
        scanf("%d", &x);
        if(x >= 10 && x <= 20)
            dentro++;
        else
            fora++;
    }

    printf("%d DENTRO\n%d FORA\n", dentro, fora);

return 0;
}
