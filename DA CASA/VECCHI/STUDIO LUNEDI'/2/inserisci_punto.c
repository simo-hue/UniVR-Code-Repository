#include <stdio.h>

typedef struct punto
{
    int x;
    int y;
} punto;

int main(int argc, char const *argv[])
{
    punto a, b;
    int diffX, diffY; 
    printf("Inserire l'ascissa (valore compreso tra 0 e 9): ");
    scanf("%d", &a.x);
    printf("Inserire l'ordinata (valore compreso tra 0 e 9): ");
    scanf("%d", &a.y);
    printf("Inserire l'ascissa (valore compreso tra 0 e 9): ");
    scanf("%d", &b.x);
    printf("Inserire l'ordinata (valore compreso tra 0 e 9): ");
    scanf("%d", &b.y);
    diffX = a.x - b.x;
    diffY = a.y - b.y;
    if(diffX < 0)
        diffX * -1;
    else if(diffY < 0)
        diffY * -1;
    printf("\n");
    for(int i = 0; i <= 9; i++){
        for(int j = 0; j <= 10; j++){
            if(j == 0){
                printf("%d", 9 - i);
            } else if(a.y || b.y){
                if(j)
            }
        }
        printf("\n");
    }
    printf(" 0 1 2 3 4 5 6 7 8 9");

    

    return 0;
}
