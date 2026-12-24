#include <stdio.h>

int main(){

    int n;
    printf("Quantos alunos serao digitados? ");
    scanf("%d", &n);

    char nome[n][50];
    float n1[n], n2[n], media[n];

    for(int i=0;i<n;i++){
        printf("Digite nome, primeira e segunda nota do %do aluno:\n", i+1);
        scanf(" %49[^\n]", nome[i]);
        scanf("%f", &n1[i]);
        scanf("%f", &n2[i]);
        media[i] = (n1[i]+n2[i]) / 2;
    }

    printf("Alunos aprovados:\n");
    for(int i=0;i<n;i++){
        if(media[i] >= 6)
            printf("%s\n", nome[i]);
    }

return 0;
}
