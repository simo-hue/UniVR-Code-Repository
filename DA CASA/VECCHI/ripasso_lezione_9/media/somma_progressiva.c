#include <stdio.h>

int main(int argc, char const *argv[])
{
    float media;
    int somma = 0;
    int iteraction = 0;
    int n;
    do
    {
        printf("\n\nInserire %d elemento : ", iteraction+1);
        scanf("%d", &n);
        iteraction++;
        somma += n;
        printf("\nLa somma vale: %3d", somma);
        media = (float) somma / iteraction;
        printf("\nLa somma vale: %3.2f", media);

    } while (n > 0);
    
    /* code */
    return 0;
}
