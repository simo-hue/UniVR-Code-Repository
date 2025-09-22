#include <stdio.h>

int main() {
    FILE *fp;
    int num, sum = 0;

    fp = fopen("ES_FILE_PERSONALI/example.txt", "r");

    if (fp == NULL) {
        printf("Errore nell'apertura del file.\n");
        return 1;
    }

    while (fscanf(fp, "%d", &num) == 1) {
        sum += num;
    }

    printf("La somma dei numeri nel file è: %d\n", sum);

    fclose(fp);
    return 0;
}
