#include <stdio.h>

int main(){

    int inicio, fim, duracao;
    printf("Hora inicial: ");
    scanf("%d", &inicio);
    printf("Hora final: ");
    scanf("%d", &fim);

    duracao = fim - inicio;
    if(duracao <= 0)
        duracao = duracao + 24;

    printf("O JOGO DUROU %d HORA(S)\n", duracao);

return 0;
}
