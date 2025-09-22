#include <stdio.h>

int main(int argc, char const *argv[])
{
    int sum = 0; 
    int n;

    do
    {
        printf("\ninserire un numero: ");
        scanf("%d", &n);
        sum += n;
        printf("\n%d", sum);
    } while (n > 0);
    
    

    // No errori
    return 0;
}
