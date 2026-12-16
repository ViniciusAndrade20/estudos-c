#include <stdio.h>

int main(){

    int casos, quant, total, totCoelhos, totRatos, totSapos;
    double percCoelho, percRato, percSapo;
    char tipo;

    printf("Quantos casos de teste serao digitados? ");
    scanf("%d",&casos);

    totCoelhos = 0;
    totRatos = 0;
    totSapos = 0;

    for(int i=0;i<casos;i++){
        printf("Quantidade de cobaias: ");
        scanf("%d",&quant);
        printf("Tipo de cobaia: ");
        scanf(" %c",&tipo);

        if(tipo == 'C')
            totCoelhos = totCoelhos + quant;
        else if(tipo == 'R')
            totRatos = totRatos + quant;
        else
            totSapos = totSapos + quant;
    }
    total = totCoelhos + totRatos + totSapos;
    percCoelho = ((double)totCoelhos / total) * 100.0;
    percRato = ((double)totRatos / total) * 100.0;
    percSapo = ((double)totSapos / total) * 100.0;
    printf("\nRELATORIO FINAL:\n");
    printf("Total: %d cobaias\n", total);
    printf("Total de coelhos: %d\n", totCoelhos);
    printf("Total de ratos: %d\n", totRatos);
    printf("Total de sapos: %d\n", totSapos);
    printf("Percentual de coelhos: %.2lf\n", percCoelho);
    printf("Percentual de ratos: %.2lf\n", percRato);
    printf("Percentual de sapos: %.2lf\n", percSapo);

return 0;
}
