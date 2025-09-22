#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct polinomio{
    int a;
    int b;
    int c;
}polinomio;

polinomio * costruisci(polinomio *p, int va, int vb, int vc){
    p->a = va;
    p->b = vb;
    p->c = vc;

    return p;
}

polinomio * distruggi(polinomio *p){
    free(p);

    return NULL;
}

int main(int argc, char const *argv[])
{
    int n1, n2, n3;
    polinomio *pol = (polinomio *)malloc(sizeof(polinomio));

    printf("INSERIRE 3 NUMERI: ");
    scanf("%d %d %d", &n1, &n2, &n3),

    costruisci(pol, n1, n2, n3);

    printf("%dx^2 + %dx + %d = 0\n", pol->a, pol->b, pol->c);
    
    return 0;
}
