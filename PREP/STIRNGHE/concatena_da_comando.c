#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define dim1 21
#define dim2 21
#define dim3 (dim1 + dim2) + 1

char *merge(const char *str1, const char *str2) {
    char *risultato = (char *)malloc((sizeof(char) * dim3));
    int i = 0;

    for (i = 0; i < dim1 && *(str1 + i) != '\0'; i++) {
        *(risultato + i) = *(str1 + i);
    }

    i++;
    *(risultato + i) = ' ';

    int j;
    for (j = 0; j < dim2 && *(str2 + j) != '\0'; j++) {
        *(risultato + i + j) = *(str2 + j);
    }

    *(risultato + i + j) = '\0';

    return risultato;
}

int main(int argc, const char *argv[]) {
    if (argc != 3) {
        printf("ARGOMENTI INSUFFICIENTI\n");
        exit(1);
    }

    char *str1 = (char *)malloc((sizeof(char) * dim1));
    char *str2 = (char *)malloc((sizeof(char) * dim2));
    char *str3 = (char *)malloc((sizeof(char) * (dim1 + dim2)));

    if (str1 && str2 && str3) {
        strncpy(str1, argv[1], dim1 - 1);
        strncpy(str2, argv[2], dim2 - 1);
        str1[dim1 - 1] = '\0';
        str2[dim2 - 1] = '\0';

        printf("\nHAI PASSATO %d PARAMETRI\nPARAMETRO 1 -> %s\nPARAMETRO 2 -> %s\n", argc, str1, str2);

        str3 = merge(str1, str2);

        printf("PARAMETRO 1 + PARAMETRO 2 -> %s \n", str3);

        free(str1);
        free(str2);
        free(str3);
    } else {
        printf("\nNON HAI ABBASTANZA MEMORIA\n");
        exit(1);
    }
    return 0;
}
