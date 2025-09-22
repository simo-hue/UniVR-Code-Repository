#include <stdio.h>
#include <stdlib.h>

int trova(int numero){
    int max = numero % 10;
    if(numero != 0){
        max = numero % 10;
        numero /= 10;

        if(max < trova(numero)){
            max = trova(numero);
        }else{
            return max;
        }
    }
    return max;
}

int main(int argc, char const *argv[])
{
    int num;

    printf("NUMERO: ");
    scanf("%d", &num);

    printf("CIFRA MASSIMA -> %d\n", trova(num));

    return 0;
}
