#include <stdlib.h>
#include <stdio.h>

int main(int argc, char const *argv[])
{
    int n;
    int frequenze[10] = {0};

    printf("Inserire un numero: ");
    scanf("%d", &n);

    while(n > 0){
        int tmp = n % 10;
        frequenze[tmp]++;
        n /= 10;
    }

    for(int i = 0; i < 10; i++){
        printf("%d è comparso %d volte\n", i, frequenze[i]);
    }
    /* code */
    return 0;
}
