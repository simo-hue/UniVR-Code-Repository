#include <stdio.h>

int main(int argc, char const *argv[])
{
    int numero;
    scanf("%d", &numero);

    while(numero > 9){
        numero /= 10;
    }
    printf("\n %d", numero);
    
    return 0;
}
