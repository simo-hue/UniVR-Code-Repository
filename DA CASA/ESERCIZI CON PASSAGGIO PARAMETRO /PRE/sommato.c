#include <stdio.h>
#include <stdlib.h>

int calcola(int numero){
    if(numero == 1){
        return numero;
    }else{
        return numero + calcola(numero - 1);
    }
}

int main(int argc, char *argv[])
{
    int n;

    printf("Inserire un numero: ");
    scanf("%d", &n);
    
    printf("%d \n", calcola(n));

    /* code */
    return 0;
}
