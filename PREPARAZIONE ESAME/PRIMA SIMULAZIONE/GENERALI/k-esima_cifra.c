#include <stdio.h>
#include <stdlib.h>


int trova(int n, int cifra){
    if(cifra < 1){
        return -1;
    }else if(cifra == 1){
        return n % 10;
    }else{
        return trova(n / 10, cifra - 1);
    }
}

int main() {

    int n, cifra;
    
    printf("INSERIRE UN NUMERO: ");
    scanf("%d", &n);
    
    printf("INSERIRE N° CIFRA: ");
    scanf("%d", &cifra);

    printf("%d", trova(n, cifra));

    return 0;
}
