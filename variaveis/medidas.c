#include <stdio.h>

int main(){

    float a, b, c, areaQua, areaTri, areaTra;

    printf("Digite a medida A: ");
    scanf("%f", &a);
    printf("Digite a medida B: ");
    scanf("%f", &b);
    printf("Digite a medida C: ");
    scanf("%f", &c);

    areaQua = a * a;
    areaTri = a * b / 2;
    areaTra = (a + b) * c / 2;

    printf("AREA DO QUADRADO = %.4f\n", areaQua);
    printf("AREA DO TRIANGULO = %.4f\n", areaTri);
    printf("AREA DO TRAPEZIO = %.4f\n", areaTra);

return 0;
}
