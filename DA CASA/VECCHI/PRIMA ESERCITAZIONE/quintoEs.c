/*
     Scrivereunalgoritmochechiedeiningressounnumeronestampainuscita n simboli *. Ad esempio, se n=5 in uscita verrà stampato *****
*/

#include <stdio.h>
int main(int argc, char const *argv[])
{
    int n;
    char c = '*';
    printf("Inserisci un numero:\t");
    scanf("%d", &n);

    for (int i = 0; i < n; i++){
        printf("%c", c);
    }
    
    


    return 0;
}
