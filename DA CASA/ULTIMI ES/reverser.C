#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define dim_riga 101


int main(int argc, char const *argv[])
{
    int counter = 0, index;

    char sequenza[310];

    printf("INSERIRE: ");
    scanf("%[^\n]s", sequenza);

    counter = strlen(sequenza);
    index = counter;

    while(sequenza[index] >= 0){
        printf("%c", sequenza[index]);
        index -= 1;
    }

    printf(" - %d \n\n", counter);
    /* code */
    return 0;
}
