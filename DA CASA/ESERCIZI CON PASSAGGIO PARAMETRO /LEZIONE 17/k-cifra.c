#include <stdio.h>

int cifra(int num, int k){
    if(num > 0){
        if(k == 1){
            return num % 10;
        }else{
            return cifra(num / 10, k - 1);
        }
    }else{
        return -1;
    }
}

int main(int argc, char const *argv[])
{
    int n, ci;

    printf("INserire numero e poi n° cifra: ");
    scanf("%d %d", &n, &ci);

    printf("\n%d\n\n", cifra(n, ci));

    return 0;
}
