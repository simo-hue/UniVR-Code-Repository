#include <stdio.h>

int main(int argc, char const *argv[])
{
    int altezza;
    scanf("%d",&altezza);
    int elem = 0;
    for(int i = 0; i <= altezza; i++){
        for(int j = 0; j < i; j++){
            elem++;
            printf("%4d", elem);
        }
        printf("\n");
    }
    
    
    /* code */
    return 0;
}
