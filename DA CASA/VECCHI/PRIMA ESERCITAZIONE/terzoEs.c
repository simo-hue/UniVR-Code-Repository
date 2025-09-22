/*
    Scrivereunalgoritmochechiedeiningressoduenumeriedeterminail maggiore.
*/

#include <stdio.h>
int main(int argc, char const *argv[])
{
    int n, z;
    printf("Inserisci un numero:\t");
    scanf("%d", &n);

    printf("Inserisci un numero:\t");
    scanf("%d", &z);

    if(n > z){
        printf("Il numero  %d è maggiore di %d \n", n, z); 
    }
    else
    {
        printf("Il numero  %d è maggiore di %d \n", z, n); 
    }
    


    return 0;
}
