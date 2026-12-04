/*
Este programa ira calcular a soma ou a subtracao.
A escolha sera do usuario
*/

#include <stdio.h>

int main(){ //ALGORITMO

    //DECLARE op, a, b NUMERICO
    int op;
    float a, b;

    //ESCREVA "Digite os valores de a e b"
    //LEIA a, b
    printf("Digite os valores de a e b\n");
    scanf("%f%f", &a, &b);

    //ESCREVA "MENU DE OPCOES"
    //ESCREVA "1 - Soma"
    //ESCREVA "2 - Subracao"
    //LEIA op
    printf("MENU DE OPCOES\n");
    printf("1 - soma\n2 - Subracao\n");
    scanf("%d", &op);

} //FIM_ALGORITMO
