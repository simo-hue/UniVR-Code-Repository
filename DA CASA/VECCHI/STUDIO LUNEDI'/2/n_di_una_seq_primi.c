#include <stdio.h>

int primo(int n);

int main(int argc, char const *argv[])
{
    
    int n, counter = 0;
    printf("inserisci sequenza che termina con lo zero:  ");
    scanf("%d", &n);
    while(n > 0){
        if(primo(n % 10) == 1)
            counter++;
        n /= 10;
    }
    printf("\nci sono %3d numeri primi", counter);
    // No errori
    return 0;
}

int primo(int n){
    int s = 0;
    for(int i = 2; i <= n/2; i++){
        if(n%i == 0){
            s = 1;
            i = n;
        }
    }
    if(s == 1)
        return 0;
    else
        return 1;
}

