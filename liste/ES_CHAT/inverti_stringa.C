#include <stdio.h>
#include <stdlib.h>

/**
 * c i a o
 * o a i c
*/
void inverti(char *originale, char *inversa, int dim) {
    if (dim >= 0) {
        *(inversa + dim) = *originale;
        inverti(originale + 1, inversa, dim - 1);
    }
}

int main(){
    char str[] = "ciao";
    int dim = 0;

    while (str[dim] != '\0') {
        dim++;
    }

    char *strRev = (char *)malloc((dim + 1) * sizeof(char));

    printf("%s\n\n", str);

    inverti(str, strRev, dim - 1);
    *(strRev + dim) = '\0';

    printf("%s\n\n", strRev);

    free(strRev);

    return 0;
}
