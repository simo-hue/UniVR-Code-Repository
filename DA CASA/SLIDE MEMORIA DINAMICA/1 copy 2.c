#include <stdlib.h>
#include <stdio.h>

typedef struct {
    int valore;
    struct nodo *next;
}nodo;

int main(int argc, char const *argv[])
{
    nodo prova[3] = {1, 2, 3};

    while (prova->next != NULL)
    {
        printf("%d - ", prova->valore);
    }
    
    
    /* code */
    return 0;
}
