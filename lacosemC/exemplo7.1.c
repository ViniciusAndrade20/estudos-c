#include <stdio.h>

int main(){

    int cont;

    cont = 0;

    printf("::::CRESCENTE::::\n");
    while(cont <= 10){
        printf("Valor do cont = %d\n", cont);
        cont++;
    }

    cont = 10;
    printf("\n::::DECRESCENTE::::\n");
    while(cont >= 0){
        printf("Valor do cont = %d\n", cont);
        cont--;
    }
}
