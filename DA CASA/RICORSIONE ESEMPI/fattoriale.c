#include <stdio.h>

int fattoriale(int numero){
    if(numero == 0){
        return 1;
    }else{
        return numero * fattoriale(numero - 1);
    }
}

int main(int argc, char const *argv[])
{
    int n;

    printf("INSERIRE UN NUMERO: ");
    scanf("%d", &n);

    printf("%d\n\n", fattoriale(n));
    
    /* code */
    return 0;
}
