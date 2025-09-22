#include <stdio.h>

int main(int argc, char const *argv[])
{
    int altezza, base;
    char c;

    printf("Inserire base e altezza: ");
    scanf("%d %d", &base, &altezza);
    printf("Inserire il carattere che si vuole utilizzare per il disegno: ");
    scanf(" %c", &c);
    
    for(int i = 0; i < base; i++){
        for(int j = 0; j < altezza; j++){
            printf(" %c ", c);
        }
        printf("\n");
    }

    return 0;
}
