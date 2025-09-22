#include <stdio.h>

int counter(int n);

int main(int argc, char const *argv[])
{
    int cifra;
    printf("Inserire un numero: ");
    scanf("%d", &cifra);

    printf("E' composta da%3d cifre", counter(cifra));
    

    
    return 0;
}

int counter(int n){
    int counter = 0;
    while(n > 0){
        counter++;
        n /= 10;
    }
    return counter;
}