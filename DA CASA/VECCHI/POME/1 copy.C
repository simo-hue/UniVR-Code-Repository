#include <stdio.h>
#define dim 20
int main(int argc, char const *argv[])
{
    int h1, b1;
    int h2, b2;
    printf("inserire altezza p1: ");
    scanf("%d", &h1);
    printf("inserire Base p1: ");
    scanf("%d", &b1);
    printf("inserire altezza p2: ");
    scanf("%d", &h2);
    printf("inserire Base p2: ");
    scanf("%d", &b2);

    printf("\n");
    for(int i = 0; i <= 10; i++){
        printf("%d   ", 10-i); 
        for(int j = 0; j < 10; j++){
            if(i != 10){
                if(i == 10-h1 &){
                    printf("* ");
                }else if(j == 10-b1){
                    printf("* ");
                }
            }
        }
        printf("\n");
    }
    printf("  ");
    for(int j = 0; j <= 10; j++){
            printf("%d ", j);
    }  
    /* code */
    return 0;
}
