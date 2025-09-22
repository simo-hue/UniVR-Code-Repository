#include <stdio.h>
//       12     4
int mcd(int a, int b) {
    if (b == 0) {
        return a;
    } else {
        return mcd(b, a % b);
    }
}

int main() {
    int a, b;
    printf("Inserisci due numeri interi positivi: ");
    scanf("%d %d", &a, &b);
    printf("Il massimo comun divisore tra %d e %d e' %d.\n", a, b, mcd(a, b));
    return 0;
}
