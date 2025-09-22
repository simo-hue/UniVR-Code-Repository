#include <stdio.h>

int main(int argc, char const *argv[])
{
    int h;
    scanf("%d", &h);
    int n = 1;
    for(int i = 0; i <= h; i++){
        for(int j = 0; j < i; j++){
            printf("%3d", n);
            n++;
        }
        printf("\n");
    }


    // No errori
    return 0;
}
