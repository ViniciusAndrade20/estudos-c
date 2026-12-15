#include <stdio.h>

int main(){

    int n;
    double n1, n2, n3, media;
    printf("Quantos casos voce vai digitar? ");
    scanf("%d", &n);

    for(int i=0;i<n;i++){
        printf("Digite tres numeros:\n");
        scanf("%lf%lf%lf",&n1,&n2,&n3);

        media = (n1 * 2.0 + n2 * 3.0 + n3 * 5.0) /10.0;

        printf("MEDIA = %.1lf\n", media);

    }

return 0;
}
