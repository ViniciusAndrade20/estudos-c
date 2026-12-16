#include <stdio.h>

int main(){

    int casos, quant, total, coelhos, ratos, sapos;
    double pcoelhos, pratos, psapos;
    char tipo;

    coelhos = 0;
    ratos = 0;
    sapos = 0;

    printf("Quantos casos de teste serao digitados? ");
    scanf("%d",&casos);
    for(int i=0;i<casos;i++){
        printf("Quantidade de cobaias: ");
        scanf("%d",&quant);
        printf("Tipo de cobaia: ");
        scanf(" %c",&tipo);

        if(tipo == 'C')
            coelhos = coelhos + quant;
        else if(tipo == 'R')
            ratos = ratos + quant;
        else if(tipo == 'S')
            sapos = sapos + quant;
    }

    total = coelhos + ratos + sapos;
    pcoelhos = ((double) coelhos / total) * 100;
    pratos = ((double) ratos / total) * 100;
    psapos = ((double) sapos / total) * 100;
    printf("\nRELATORIO FINAL:\n");
    printf("Total: %d cobaias\n", total);
    printf("Total de coelhos: %d\n", coelhos);
    printf("Total de ratos: %d\n", ratos);
    printf("Total de sapos: %d\n", sapos);
    printf("Percentual de coelhos: %.2lf\n", pcoelhos);
    printf("Percentual de ratos: %.2lf\n", pratos);
    printf("Percentual de sapos: %.2lf\n", psapos);

return 0;
}
