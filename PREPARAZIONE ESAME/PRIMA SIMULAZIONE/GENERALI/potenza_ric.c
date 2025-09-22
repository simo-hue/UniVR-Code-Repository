#include <stdio.h>
#include <stdlib.h>

int potenza(int n, int p){
    if(p == 0){
        return 1;
    }else{
        return n * potenza(n, p - 1);
    }
}

int main() {

    int n, p;
    printf("INSERIRE UN NUMERO: ");
    scanf("%d", &n);
    
    printf("INSERIRE UN NUMERO: ");
    scanf("%d", &p);
    
    printf("%d\n\n", potenza(n, p));

    return 0;
}
