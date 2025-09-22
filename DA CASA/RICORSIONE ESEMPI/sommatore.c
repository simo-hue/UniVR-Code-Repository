#include <stdio.h>

int sommatore(int numero){
    if(numero == 0){
        return 0;
    }else{
        return numero + sommatore(numero - 1);
    }
}

int main(int argc, char const *argv[])
{
    int n;

    printf("INSERIRE UN NUMERO: ");
    scanf("%d", &n);

    printf("%d\n\n", sommatore(n));
    
    /* code */
    return 0;
}
