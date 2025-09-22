#include <stdio.h>

int cerca(int n, int elem){
    if(n <= 0){
        return -1;
    }else{
        if(n % 10 == elem){
            return 1;
        }else{
            return 1 + cerca(n / 10, elem);
        }
    }
}

int main(int argc, char const *argv[])
{
    int cifra = 4327;
    int n = 7;
    
    /* code */
    printf("Indice %d\n\n", cerca(cifra, n));
    return 0;
}
