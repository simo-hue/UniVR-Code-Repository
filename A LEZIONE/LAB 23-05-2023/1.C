#include <stdio.h>
#include <stdlib.h>

 int main() {
   struct polinomio *poly1 = construct(-3, 4, 0);
   struct polinomio *poly2 = construct(5, -11, 2);
   struct polinomio *somma = add(poly1, poly2);
   printf("Polinomio 1: " ); print(poly1);
   printf(" di grado %i\n", grado(poly1));
   printf("Polinomio 2: "); print(poly2);
   printf(" di grado %i\n", grado(poly2));
   printf("somma: " ); print(somma);
   printf(" di grado %d\n", grado(somma));
   printf("la somma valutata in x = 7 vale %d\n", evaluate(somma,7));
   destruct(somma);
   destruct(poly2);
   destruct(poly1);
   return 0;
}
