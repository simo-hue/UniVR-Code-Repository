#include <stdio.h>
#include <stdlib.h>

typedef struct nodo{
    int valore;
    struct nodo *next;
}nodo;

int main(int argc, char const *argv[])
{
    int n;
    nodo *lista = NULL;

    printf("Inserisci: ");
    scanf("%d", &n);

    while (n > 0)
    {
        lista = aggiungi(lista);
        
        printf("Inserisci: ");
        scanf("%d", &n);
    }
    

    return 0;
}
