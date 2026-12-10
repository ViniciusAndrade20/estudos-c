#include <stdio.h>

int main(){

    float x, y;
    printf("Valor de X: ");
    scanf("%f", &x);
    printf("Valor de Y: ");
    scanf("%f", &y);

    if(x > 0 && y > 0)
        printf("Q1\n");
    else if(x < 0 && y > 0)
        printf("Q2\n");
    else if(x < 0 && y < 0)
        printf("Q3\n");
    else if(x > 0 && y < 0)
        printf("Q4\n");
    else if(x > 0 && y == 0)
        printf("Eixo X\n");
    else if(y > 0 && x == 0)
        printf("Eixo y\n");
    else
        printf("Origem\n");

return 0;
}
