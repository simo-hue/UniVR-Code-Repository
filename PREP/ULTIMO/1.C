#include <stdio.h>
#include <stdlib.h>

typedef struct container
{
    int num;
    struct container *next;
} container;

// Funzione per stampare la lista
void stampa(container *inizio)
{
    printf("\n");
    printf("\n");
    while (inizio)
    {
        if (inizio->next)
            printf("%d -> ", inizio->num);
        else
            printf("%d \n ", inizio->num);

        inizio = inizio->next;
    }
    printf("\n");
}

// Funzione per verificare se la lista è ordinata in modo non decrescente
int check(container *inizio)
{
    container *prec = NULL;
    if (inizio && inizio->next)
    {
        prec = inizio;
        inizio = inizio->next;

        printf("%d e %d\n", prec->num, inizio->num);

        while (inizio)
        {
            if (prec->num > inizio->num)
            {
                return 0; // Restituisce 0 se la lista non è ordinata
            }
            prec = inizio;
            inizio = inizio->next;
        }
        return 1; // Restituisce 1 se la lista è ordinata
    }
    else
    {
        return 1; // Restituisce 1 se la lista è vuota o ha un solo elemento
    }
}

// Funzione per ordinare la lista in modo non decrescente utilizzando l'algoritmo Bubble Sort
container *ordina(container *inizio)
{
    int tmp;
    container *back_up = inizio;
    while (!check(back_up))
    {
        while (inizio->next)
        {
            if (inizio->num > inizio->next->num)
            {
                tmp = inizio->next->num;
                inizio->next->num = inizio->num;
                inizio->num = tmp;
            }

            inizio = inizio->next;
        }
        inizio = back_up;
    }
    return back_up;
}

// Funzione per inserire un nuovo elemento nella lista
container *inserisci(container *inizio, int valore)
{
    container *tmp = (container *)malloc(sizeof(container));
    container *back_up_coda = inizio;

    if (tmp)
    {
        tmp->num = valore;
        tmp->next = NULL;

        if (inizio == NULL)
        {
            inizio = tmp;
            return inizio;
        }

        while (inizio->next)
        {
            inizio = inizio->next;
        }

        inizio->next = tmp;

        return back_up_coda;
    }
    else
    {
        printf("NO MEME\n");
        return tmp->next;
    }
}

int main(int argc, char const *argv[])
{
    container *lista = NULL;
    int inserimento;

    printf("INSERIRE UN NUMERO: ");
    scanf("%d", &inserimento);

    while (inserimento != -1)
    {
        lista = inserisci(lista, inserimento);

        printf("INSERIRE UN NUMERO: ");
        scanf("%d", &inserimento);
    }

    stampa(lista);

    printf("%d", check(lista));

    lista = ordina(lista);

    stampa(lista);

    return 0;
}
