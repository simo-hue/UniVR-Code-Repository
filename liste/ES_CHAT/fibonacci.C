#include <stdio.h>
#include <stdlib.h>

int fib(int posizione){
    if(posizione == 1 || posizione == 2){
        return 1;
    }else{
        return fib(posizione - 1) + fib(posizione - 2);
    }
}

int main(int argc, char const *argv[])
{
    int n;

    printf("INSERISCI UN NUMERO: ");
    scanf("%d", &n);

    printf("%d\n", fib(n));
    
    return 0;
}
