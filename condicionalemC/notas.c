#include <stdio.h>

int main(){

    float n1, n2, notaF;

    printf("Digite a primeira nota: ");
    scanf("%f", &n1);
    printf("Digite a segunda nota: ");
    scanf("%f", &n2);

    notaF = n1 + n2;

    printf("NOTA FINAL = %.1f\n", notaF);
    if (notaF < 60.00)
        printf("REPROVADO\n");

return 0;
}
