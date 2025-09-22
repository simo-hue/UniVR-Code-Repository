#include <stdio.h>

// Funzione ricorsiva per trovare il massimo all'interno di un array
int trovaMassimo(int arr[], int n)
{
    // Caso base: se l'array ha un solo elemento, restituisci il suo valore
    if (n == 1) {
        return arr[0];
    }
    else {
        // Trova il massimo tra l'elemento corrente e il massimo del sottoarray rimanente
        int max = trovaMassimo(arr, n - 1);
        if (arr[n - 1] > max) {
            return arr[n - 1];
        }
        else {
            return max;
        }
    }
}

int main()
{
    int array[] = { 7, 2, 9, 4, 1, 5 };
    int lunghezza = sizeof(array) / sizeof(array[0]);

    // Trova il massimo all'interno dell'array
    int massimo = trovaMassimo(array, lunghezza);
    printf("Il massimo valore dell'array è: %d\n", massimo);

    return 0;
}
