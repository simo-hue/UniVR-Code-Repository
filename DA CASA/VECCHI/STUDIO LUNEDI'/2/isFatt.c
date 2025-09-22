#include <stdio.h>

int generaFatt(int);
int main(int argc, char const *argv[])
{
    int n, test, trovato = 0;
    printf("Inserire un numero: ");
    scanf("%d", &n);
    test = n;
    printf("\nQUAL'E' IL NUMERO CHE FATTORIALE FA %d ? ....", n);

    do
    {
        if(generaFatt(test) == n)
            trovato = 1;
        else
            test--;
        printf("%d", test);
    } while (trovato != 1 || test == 1);
    if(trovato == 1)
        printf("E' %d ", test);
    else
        printf("non esiste");
    
    
    /* code */
    return 0;
}

int generaFatt(int n){
    int fatt = 1;
    for(int i = n; i >= 1; i--){
        fatt *= i;
    }
    return fatt;
}
