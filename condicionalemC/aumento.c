#include <stdio.h>

int main(){

    float sal, newSal, aumento;
    int porcentagem;
    printf("Digite o salario da pessoa: ");
    scanf("%f", &sal);

    if (sal <= 1000){
        aumento = sal * 20 /100;
        porcentagem = 20;
    }else if(sal <= 3000){
        aumento = sal * 15 / 100;
        porcentagem = 15;
    }else if(sal <= 8000){
        aumento = sal * 10 / 100;
        porcentagem = 10;
    }else{
        aumento = sal * 5 / 100;
        porcentagem = 5;
    }
    newSal = sal + aumento;
    printf("Novo salario = R$ %.2f\n", newSal);
    printf("Aumento = R$ %.2f\n", aumento);
    printf("Porcentagem = %.2d %\n", porcentagem);

return 0;
}
