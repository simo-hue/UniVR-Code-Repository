#include <stdlib.h>
#include <stdio.h>

int main(int argc, char const *argv[])
{
    int a[2][2], b[2][2], c[2][2];

    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 2; j++){
            printf("INSERIRE PER A: ");
            scanf("%d", &a[i][j]);
        }
    }

    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 2; j++){
            printf("INSERIRE PER B: ");
            scanf("%d", &b[i][j]);
        }
    }

    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 2; j++){
            c[i][j] = 0;
            for(int z = 0; z < 2; z++){
                c[i][j] += a[i][z] * b[z][j];
            }
        }
    }

    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 2; j++){
            printf("%2d", c[i][j]);
        }
        printf("\n");
    }

    return 0;
}
