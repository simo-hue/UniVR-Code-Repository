#include <stdio.h>

void reverse(int n);

int main(int argc, char const *argv[])
{
    int numero;
    printf("Inserire un numero: ");
    scanf("%d", &numero);
    
    reverse(numero);
    
    return 0;
}

void reverse(int n){
    int counter = 0;
    while(n > 0){
        if(counter == 0 && (n % 10 == 0)){
            n /= 10;
            counter++;
        } else
        {
            printf("%d", n%10);
            n /= 10;
        }
    }
}
