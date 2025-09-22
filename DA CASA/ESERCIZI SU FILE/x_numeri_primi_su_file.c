#include <stdio.h>

// Funzione per determinare se un numero è primo o no
int isPrime(int n) {
    if (n < 2) {
        return 0;
    }
    for (int i = 2; i <= n / 2; i++) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}

int main() {
    int n;

    printf("Quanti numeri primi si vogliono generare? ");
    scanf("%d", &n);

    // Creo / apro il file:
    FILE *fp;

    fp = fopen("FILE DI TESTO/numeri_primi.txt", "w");

    if(fp){
        // Genera i numeri primi e li stampa in ordine crescente
        fprintf(fp, "ECCO %d NUMERI PRIMI:\n", n);
        int count = 0;
        int i = 2;
        while (count < n) {
            if (isPrime(i)) {
                fprintf(fp, "%d\n", i);
                count++;
            }
            i++;
        }
    }else{
        printf("ERRORE\n");
    }

    return 0;
}
