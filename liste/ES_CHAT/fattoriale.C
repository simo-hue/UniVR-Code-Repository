#include <stdio.h>
#include <stdlib.h>

int fattoriale(int num){
    if(num == 0)
        return 1;
    else
        return num * fattoriale(num - 1);
}

int main(int argc, char const *argv[])
{
    int n;

    printf("INSERISCI UN NUMERO: ");
    scanf("%d", &n);

    printf("%d", fattoriale(n));
    
    return 0;
}
