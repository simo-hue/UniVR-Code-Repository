#include <stdio.h>
#include <stdlib.h>

int quasi_ordinato(int a[], int n){
    int verificato = 1;

    for(int i = 0; i < n - 1; i++){
        if(a[i] > 0 && a[i + 1] <= 0){
            verificato = 0;
            break;
        }
    }

    return verificato;
}

int main(int argc, char const *argv[])
{
    int a[] = {3, -1, 4, 5};

    printf("%d\n\n", quasi_ordinato(a, 4));

    /* code */
    return 0;
}
