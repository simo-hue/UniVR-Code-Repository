#include <stdio.h>
#define dim 5
int main(int argc, char const *argv[])
{
    int v[dim];
    int x = -1, y = -1, counter = 0, pos;
    // ACQUISISCO
    for(int i = 0; i < dim; i++){
        printf("Inserire elemento: ");
        scanf("%d", &v[i]);
    } 
    // STAMPO VETTORE
    printf("\n");
    for(int i = 0; i < dim; i++){
        printf("%3d", v[i]);
    } 
    // ACQUISISCO X
    do
    {
        printf("\n Inserire valore x: ");
        scanf("%d", &x);
    } while (x < 0 || x > dim);
    // ACQUISISCO Y
    do
    {
        printf("\n Inserire valore y: ");
        scanf("%d", &y);
    } while (y < 0 || y > dim);
    // CONTROLLO I MULTIPLI
    for(int i = 0; i < dim; i++){
        if(x % v[i] == 0){
            counter++;
            if(counter == 1){
                pos = i;
            }
        }
    }
    printf("\nci sono %d multipli di %d", counter, x);
    printf("\nil primo multiplo di %d è nella posizione: %d", x, pos);
    /* code */
    return 0;
}
