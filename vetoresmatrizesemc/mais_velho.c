#include <stdio.h>

int main(){

    int n, cont, maior;
    printf("Quantas pessoas voce vai digitar? ");
    scanf("%d", &n);

    char nome[n][50];
    int idade[n];
    cont = 0;

    for(int i=0;i<n;i++){
        printf("Dados da %da pessoa:\n", i+1);
        printf("Nome: ");
        scanf("%s", &nome[i][0]);
        printf("Idade: ");
        scanf("%d", &idade[i]);
    }

    maior = idade[0];

    for(int i=0;i<n;i++){
        if(idade[i] > maior){
            maior = idade[i];
            cont = i;
        }
    }
    printf("PESSOA MAIS VELHA: %s\n", nome[cont]);

return 0;
}
