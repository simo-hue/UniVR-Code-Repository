#include <stdio.h>
#include <stdlib.h>

int trova(int numero){
    if(numero > 0){
        return 1 + trova(numero / 10);
    }else{
        return 0;
    }
}

int main(int argc, char const *argv[])
{
    int n;

    printf("INSERISCI UN NUMERO: ");
    scanf("%d", &n);

    printf("%d ha %d cifre\n", n, trova(n));
    
    return 0;
}
