#include <stdio.h>

int main(int argc, char const *argv[])
{
    int n, counter = 0;
    printf("INSERIRE UN NUMERO: ");
    scanf("%d", &n);

    int nMax;
    printf("INSERIRE IL NUMERO MAX: ");
    scanf("%d", &nMax);

    for(int i = 1; i < nMax; i++){
        if(n % i == 0){
            counter++;
        }
    }   

    printf("%2d Multipli trovati nell'intervallo [ 1,%2d]\n", counter, nMax);

    return 0;
}
