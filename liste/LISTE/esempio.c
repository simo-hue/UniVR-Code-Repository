#include <stdio.h>
#include <stdlib.h>
int main(int argc, char const *argv[])
{
    char *str = (char *)malloc(sizeof(char) * 5);

    for(int i = 0; i < 4; i++){
        *(str + i) = 'i';
    }
    

    char c;
    printf("dimensione puntatore -> %lu\n", sizeof((str)));
    printf("dimensione carattere -> %lu\n", sizeof(c));
    return 0;
}
