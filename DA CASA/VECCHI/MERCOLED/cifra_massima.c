#include <stdio.h>

int cifra_massima(int num);

int main(int argc, char const *argv[])
{
    int n;
    printf("Inserire un numero: ");
    scanf("%d", &n);
    
    printf("\n %d \n", cifra_massima(n));
    
    /* code */
    return 0;
}

int cifra_massima(int num){
    int max = num % 10;
    while(num > 0){
        if(num % 10 > max){
            max = num % 10;
        }
        num /= 10;
    }
    return max;
}