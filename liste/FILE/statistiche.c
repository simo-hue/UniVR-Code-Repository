#include <stdio.h>
#include <stdlib.h>
#define dim 100
int main(int argc, char const *argv[])
{
    char str[dim] = "DI TESTO/esempio.txt";

    printf("N° SPAZI -> %d\n", contaSpazi(str));
    printf("N° TABULAZIONI -> %d\n", contaTab(str));
    printf("N° CARATTERI -> %d\n", contaCaratteri(str));
    
    /* code */
    return 0;
}
