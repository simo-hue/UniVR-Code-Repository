#include <stdlib.h>
#include <stdio.h>

int fibonacci(int posizione){
    if(posizione == 1 || posizione == 2){
        return 1;
    }else{
        return fibonacci(posizione - 1) + fibonacci(posizione - 2);
    }
}

int main(int argc, char const *argv[])
{
    int n;

    printf("INSERISCI NUMERO: ");
    scanf("%d", &n);

    printf("%d\n\n", fibonacci(n));

    return 0;
}
