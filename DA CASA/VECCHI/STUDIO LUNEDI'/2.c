#include <stdio.h>

int main(int argc, char const *argv[])
{
    int cifra;
    scanf("%d", &cifra);

    while(cifra > 9){
        cifra /= 10;
    }
    printf("%2d\n", cifra);
    /* code */
    return 0;
}
