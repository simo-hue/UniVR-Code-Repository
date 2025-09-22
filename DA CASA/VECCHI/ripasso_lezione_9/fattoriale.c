#include <stdio.h>

int fatt(int n);

int main(int argc, char const *argv[])
{
    int n;
    // ACQUISISCO UN NUMERO
    printf("Inserire un numero: ");
    scanf("%d", &n);
    
    // STAMPO IL FATTORIALE
    printf("%3d", fatt(n));
    return 0;
}
// CALCOLO IL FATTORIALE
int fatt(int n){
    int res = 1;
    for(int i = n; i >= 1; i--){
        res = ( res * i );
    }
    return res;
}