#include <stdio.h>

int fib(int n){
    if(n <= 0){
        return -1;
    } else if(n == 1 || n == 2){
        return 1;
    } else{
        return fib(n - 1) + fib(n - 2);
    }
}

int main(int argc, char const *argv[])
{
    int n;
    scanf("%d", &n);

    printf("\nElemento in posizione %d è %d\n\n", n, fib(n));
    
    /* code */
    return 0;
}
