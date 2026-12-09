#include <stdio.h>

int main(){

    char escala;
    float c, f;

    printf("Voce vai digitar a temperatura em qual escala (C/F)? ");
    scanf("%s", &escala);

    if (escala == 'f' || escala == 'F'){
        printf("Digite a temperatura em Fahrenheit: ");
        scanf("%f", &f);
        c = (f - 32) / 1.8;
        printf("Temperatura equivalente em Celsius: %.2f\n", c);
    }
    if (escala == 'c' || escala == 'C'){
        printf("Digite a temperatura em Celsius: ");
        scanf("%f", &c);
        f = c * 1.8 + 32;
        printf("Temperatura equivalente em Fahrenheit: %.2f\n", f);
    }

return 0;
}
