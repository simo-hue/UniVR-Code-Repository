#include <stdio.h>
#include <stdlib.h>

int sommatore(int numero){
    if(numero == 0)
        return 0;
    else
        return numero + sommatore(numero - 1);
}

int main(int argc, char const *argv[])
{
    int n;

    printf("INSERISCI UN NUMERO: ");
    scanf("%d", &n);

    printf("%d\n", sommatore(n));    
    
    return 0;
}
