#include <stdio.h>

int main(){

    int idade1, idade2;
    float media;
    char nome1[50], nome2[50];

    printf("Dados da primeira pessoa:\n");
    printf("Nome: ");
    scanf(" %49[^\n]", nome1);
    printf("Idade: ");
    scanf("%d", &idade1);

    printf("Dados da segunda pessoa:\n");
    printf("Nome: ");
    scanf(" %49[^\n]", nome2);
    printf("Idade: ");
    scanf("%d", &idade2);

    media = (idade1 + idade2) / 2.0;

    printf("A idade media de %s e %s e de %.1f anos\n", nome1, nome2, media);

return 0;
}
