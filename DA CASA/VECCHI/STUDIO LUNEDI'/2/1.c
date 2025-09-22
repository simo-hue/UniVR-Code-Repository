#include <stdio.h>

int main(int argc, char const *argv[])
{
    int seq;
    printf("Inserire la sequenza, (Deve terminare con lo 0):  ");
    scanf("%d", &seq);
    seq /= 10;
    while(seq > 10){
        int tmp;
        tmp = seq % 100;
        if(tmp > seq % 10){
            printf("crescente");
        }
        seq /= 100;
    }
    

    // No errori
    return 0;
}
