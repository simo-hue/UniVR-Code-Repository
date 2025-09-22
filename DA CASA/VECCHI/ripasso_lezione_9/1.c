#include <stdio.h>

int primo(int n);
void divisori(int n);

int main(int argc, char const *argv[])
{
    int numero; // 396
    printf("Inserire un numero: ");
    scanf("%d", &numero);

    divisori(numero);

    if(primo(numero) == 1){
        printf("\n Primo");
    } else
    {
        printf("\n No Primo");
    }
    
    
    return 0;
}

int primo(int n){
    int s = 1;
    for(int i = 2; i <= n/2; i++){
        if(n % i == 0){
            s = 0;
            i = n;
        }
    }
    return s;
}

void divisori(int n){
    for(int i = 0; i <= n; i++){
        if(n % i == 0){
            printf("\n %2d è un divisore di %d", i, n);
        }
    }
}