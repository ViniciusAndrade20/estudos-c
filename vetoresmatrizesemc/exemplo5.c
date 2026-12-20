/*
Somar elementos de dois vetores
Os vetores devem possuir a mesma dimensão
*/

#include <stdio.h>

int main(){

    int tam = 10;
    int v1[tam], v2[tam], vr[tam], i;

    //INICIAR OS VETORES 1 e 2
    for(i = 0; i < 10; i++){
        printf("y1[%d] = ", (i+1));
        scanf("%d", &v1[i]);
    }

    for(i = 0; i < 10; i++){
        printf("v2[%d] = ", (i+1));
        scanf("%d", &v2[i]);
    }

    //Somar os valores dos vetores
    for(i = 0; i < 10; i++){
        vr[i] = v1[i] + v2[i];
    }

    for(i = 0; i < 10; i++){
        printf("vr[%d] = %d\n", (i+1), vr[i]);
    }

return 0;
}
