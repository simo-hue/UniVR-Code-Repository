#include <stdio.h>

int main(int argc, char const *argv[])
{
    int n;
    scanf("%d", &n);

    while(n > 0){
        for(int i = 0; i < n%10; i++){
            printf("%d", n%10);
        }
        printf("    ");
        n /= 10;
    }
    

    // No errori
    return 0;
}
