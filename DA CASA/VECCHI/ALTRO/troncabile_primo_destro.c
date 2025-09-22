#include <stdio.h>

int primo(int n);
int dimensione(int n);
int main(int argc, char const *argv[])
{
    int cifre, n, iterazioni = 0;
    printf("Inserire un numero: ");
    scanf("%d", &n);

    cifre = dimensione(n);

    while(n > 0){
        if(primo(n) == 1){
            iterazioni++;
        }
        n /= 10;
    }
    
    if(iterazioni == cifre){
        printf("E' un numero troncabile primo destro");
    }

    return 0;
}
//   verifica della primalità
int primo(int n){
    int s = 1;
    for(int i = 2; i < n/2; i++){
        if(n % i == 0){
            s = 0;
            i = n;
        }
    }
    return s;
}
//   cifre del numero
int dimensione(int n){
    int size = 0;
    while(n > 0){
        n /= 10;
        size++;
    }
    return size;
}