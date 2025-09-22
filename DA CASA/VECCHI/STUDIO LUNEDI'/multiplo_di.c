#include <stdio.h>

int main(int argc, char const *argv[])
{
    int n1, n2;

    printf("Inserire 2 numeri: ");
    scanf("%d %d", &n1, &n2);

    if(n2 % n1 == 0)
        printf("%d è un multiplo di %d", n1, n2);
    printf("%d non è un multiplo di %d", n1, n2);
    

    
    return 0;
}
