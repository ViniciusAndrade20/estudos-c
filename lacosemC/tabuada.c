#include <stdio.h>

int main(){

    int n, res;
    printf("Deseja a tabuada para qual valor? ");
    scanf("%d", &n);

    for(int i = 1; i <= 10; i++){
        res = n * i;
        printf("%d x %d = %d\n", n, i, res);
    }

return 0;
}
