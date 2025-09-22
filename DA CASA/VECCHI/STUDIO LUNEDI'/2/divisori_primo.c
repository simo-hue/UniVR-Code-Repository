#include <stdio.h>

int primo(int n);
void divisori(int n);

int main(int argc, char const *argv[])
{
    int numero;
    do
    {
        printf("inserire un numero; ");
        scanf("%d", &numero);
        if(numero < 0)
            printf("inserire un numero positivo!\n ");
    } while (numero < 0);
    
    if(primo(numero) == 1)
        printf("Il numero è primo");
    else
        printf("il numero non è primo");

    printf("\n");
    divisori(numero);

    // No errori
    return 0;
}

int primo(int n){
    int s = 0;
    for(int i = 2; i <= n/2; i++){
        if(n % i == 0){
            i = n;
            s = 1;
        }
    }
    if(s == 0)
        return 1;
    else
        return 0;
}

void divisori(int n){
    for(int i = n; i > 0; i--){
        if(n % i == 0){
            printf("\n %2d è un divisore di %2d \n",i,n);
        }
    }
}