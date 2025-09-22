#include <stdio.h>
#include <stdlib.h>

int elabora(int numero, int elevamento){
    if(elevamento == 0)
        return 1;
    else
        return numero * elabora(numero, elevamento - 1);
}

int main(int argc, char const *argv[])
{
    int n, alla;

    printf("INSERISCI UN NUMERO: ");
    scanf("%d %d", &n, &alla);

    printf("%d\n", elabora(n, alla));
    
    return 0;
}
