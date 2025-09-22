#include <stdlib.h>
#include <stdio.h>

int main(int argc, char const *argv[])
{
    char vet[1000];
    char c;
    int i = 0;

    while ((c = getc(stdin)) != EOF)
    {
        vet[i] = c;
        i++;    
    }
    
    vet[i] = '\0';
    printf("\n%s\n", vet);

    return 0;
}
