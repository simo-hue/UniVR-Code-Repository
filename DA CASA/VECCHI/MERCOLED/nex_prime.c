#include <stdio.h>

int next_prime(int n);
int checkPrime(int n);

int main(int argc, char const *argv[])
{
    int n, start = 1;
    scanf("%d", &n);
    for(int i = 0; i < n; i++){
        printf("%d ", next_prime(start));
        start = next_prime(start);
    }

    return 0;
}

int next_prime(int n){
    int daProvare = n+1;
    int prime = 0;
    while(prime == 0){
        prime = checkPrime(daProvare);
        if(prime == 0){
            daProvare++;
        }
    }
    return daProvare;
}

int checkPrime(int n){
    int c = 0;
    for(int i = 2; i <= n/2; i++){
        if(n % i == 0){
            c++;
            i = n;
        }
    }
    if(c == 0){
        return 1;
    }
    return 0;
}