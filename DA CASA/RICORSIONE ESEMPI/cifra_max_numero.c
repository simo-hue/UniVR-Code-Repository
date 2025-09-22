#include <stdio.h>

int stampa(int numero, int maxTmp) {
    if (numero == 0) {
        return maxTmp;
    } else {
        if (numero % 10 > maxTmp) {
            return stampa(numero / 10, numero % 10);
        } else {
            return stampa(numero / 10, maxTmp);
        }
    }
}

int main(int argc, char const *argv[]) {
    int n;

    scanf("%d", &n);

    printf("%d\n", stampa(n, n % 10));
    
    return 0;
}
