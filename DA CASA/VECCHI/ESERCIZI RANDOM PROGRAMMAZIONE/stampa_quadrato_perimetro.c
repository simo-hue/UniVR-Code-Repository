#include <stdio.h>

int main(int argc, char const *argv[])
{
    int altezza = 5, base = 5;
    char c = '*'; 
    do
    {
        printf("\nInserire base e altezza: ");
        scanf("%d %d", &base, &altezza);
    } while(!(base >= 3 && altezza >= 3));
    
        printf("Inserire il carattere che si vuole utilizzare per il disegno: ");
        scanf(" %c", &c);
        printf("\n");

    for(int i = 0; i < base; i++){
        for(int j = 0; j < altezza; j++){
            if((i == 0 || i == altezza - 1)){
                printf(" %c ", c);
            } else if(j == base - 1){
                printf(" %c ", c);
            } else if(i < base - 1 && j == 0){
                printf(" %c ", c);
            }else{
                printf("   ");
            }
        }
        printf("\n");
    }
        printf("\n");

    return 0;
}
