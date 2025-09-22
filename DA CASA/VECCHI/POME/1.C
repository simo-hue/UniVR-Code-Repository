#include <stdio.h>
#define dim 20
int main(int argc, char const *argv[])
{
    int h, b;
    printf("inserire altezza: ");
    scanf("%d", &h);
    printf("inserire Base: ");
    scanf("%d", &b);

    printf("\n");
    for(int i = 0; i <= 10; i++){
        printf("%d   ", 10-i); 
        for(int j = 0; j < 10; j++){
            if(i != 10){
                if(i == 10-h && j >= 10-b){
                    printf("* ");
                }else if (i == 9 && j >= 10-b)
                {
                    printf("* ");
                }else if (j == 1 && i >= 10-h)
                {
                    printf("* ");
                }else if (j == 3 && i >= 10-h)
                {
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
