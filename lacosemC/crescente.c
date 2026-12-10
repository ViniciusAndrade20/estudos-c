#include <stdio.h>

int main(){

    int x, y;
    printf("Digite dois numeros:\n");
    scanf("%d%d", &x, &y);

    while(x != y){
        if(y > x)
            printf("CRESCENTE!\n");
        else if(y < x)
            printf("DECRESCENTE!\n");

        printf("Digite outros dois numeros:\n");
        scanf("%d%d", &x, &y);
    }

return 0;
}
