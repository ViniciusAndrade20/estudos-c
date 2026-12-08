#include <stdio.h>

int main(){

    char nome[50];
    float valor, pagamento;
    int horas;

    printf("Nome: ");
    scanf(" %49[^\n]", nome);
    printf("Valor por hora: ");
    scanf("%f", &valor);
    printf("Horas trabalhadas: ");
    scanf("%d", &horas);

    pagamento = horas * valor;

    printf("O pagamento para %s deve ser %.2f\n", nome, pagamento);

return 0;
}
