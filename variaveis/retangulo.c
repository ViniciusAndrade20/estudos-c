#include <stdio.h>
#include <math.h>

int main(){

    float base, altura, area, perimetro, diagonal;

    printf("Base do retangulo: ");
    scanf("%f", &base);
    printf("Altura do retangulo: ");
    scanf("%f", &altura);

    area = base * altura;
    perimetro = 2 * (base + altura);
    diagonal = sqrt(base * base + altura * altura);

    printf("AREA = %.4f\n", area);
    printf("PERIMETRO = %.4f\n", perimetro);
    printf("DIAGONAL = %.4f\n", diagonal);

return 0;
}
