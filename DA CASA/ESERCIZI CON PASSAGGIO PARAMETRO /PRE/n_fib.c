#include <stdio.h>

int fibonacci(int n) {
    if (n == 0) { // caso base: il primo numero di Fibonacci è 0
        return 0;
    } else if (n == 1) { // caso base: il secondo numero di Fibonacci è 1
        return 1;
    } else { // passo ricorsivo: la somma dei due numeri precedenti di Fibonacci
        return fibonacci(n-1) + fibonacci(n-2);
    }
}

int main() {
    int n;
    printf("Inserisci il numero di Fibonacci da calcolare: ");
    scanf("%d", &n);
    int result = fibonacci(n);
    printf("Il %d-esimo numero di Fibonacci è %d\n", n, result);
    return 0;
}
