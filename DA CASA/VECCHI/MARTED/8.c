#include <stdio.h>
#define dim 3
int main(int argc, char const *argv[])
{
    int matrix[dim][dim];
    // ACQUISISCO
    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim; j++){
            printf("(%d, %d):  ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }
    // STAMPO
    printf("\n");
    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim; j++){
            printf("%3d", matrix[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    int x, y;
    // ACQUISISCO X e Y
    do
    {
        printf("Inserire x e y: ");
        scanf("%d %d", &x, &y);
    } while ((x < 0 || x > dim-1) && (y < 0 || y > dim-1));
    // CALCOLO LA SOMMA
    int sum = 0;
    for(int i = 0; i <= x; i++){
        for(int j = 0; j <= y; j++){
            sum += matrix[i][j];
        }
    }
    printf("\nSomma: %d", sum);

    /* code */
    return 0;
}
