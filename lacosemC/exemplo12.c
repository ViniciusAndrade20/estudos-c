/*
Utilizando o REPITA....ATÉ QUE
Para um número indeterminado de iterações
*/

#include <stdio.h>

int main(){

    int op;

    do{
        printf("::::MENU DE OPCOES::::\n");
        printf("1- Soma\n2- Subtracao\n3- Mulplicacao\n4- Divisao\n5- Sair\n");
        scanf("%d", &op);

        if(op >= 1 && op <= 4){
            int a, b;
            double r;
            printf("Digite os valores de a e b\n");
            scanf("%d%d", &a, &b);
            if(op == 1){
                printf("Soma = %d\n", (a+b));
            }else if(op == 2){
                printf("Subtracao = %d\n", (a-b));
            }else if(op == 3){
                printf("Multiplicacao = %d\n", (a*b));
            }else{
                if(b == 0){
                    printf("Impossivel Dividir\n");
                }else{
                    r = (double) a/b;
                    printf("Divisao = %.2lf\n", r);
                }
            }
        }else if(op == 5)
            printf("Obrigado por utilizar o programa, saindo\n");
        else
            printf("Entrada Invalida, tente outra vez\n");


    }while(op != 5);

}
