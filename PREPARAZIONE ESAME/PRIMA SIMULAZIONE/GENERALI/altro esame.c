#include <stdio.h>
#include <stdlib.h>

int somma(int n){
    if(n == 0){
        return 0;   
    }else{
        return n + somma(n - 1);
    }
}

int main() {

    int n;
    printf("INSERIRE UN NUMERO: ");
    scanf("%d", &n);
    
    printf("%d", somma(n));

    return 0;
}
