#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define dim 31

int main(int argc, char const *argv[])
{
    char *p;
    char s1[dim];
    char s2[dim];
    int len1, len2;
    int i;

    // Chiedo input da utente:
    printf("Inserire la prima stringa: ");
    scanf("%s", s1);
    printf("Inserire la seconda stringa: ");
    scanf("%s", s2);

    // Trovo la lunghezza effettiva
    len1 = strlen(s1);
    len2 = strlen(s2);

    // Alloco ora la dimensione corretta:
    p = (char *) malloc((len1 + len2 + 1) * sizeof(char));
    
    // Inserisco la prima nella finale:
    for(i = 0; i < len1; i++){
        p[i] = s1[i];
    }

    // Inserisco la seconda nella finale:
    for(int j = 0; j < len2; j++){
        p[i + j] = s2[j];
    }

    p[i + len2] = '\0';

    printf("%s\n\n", p);

    free(p);

    /* code */
    return 0;
}
