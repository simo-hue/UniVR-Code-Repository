#include <stdio.h>
#include <stdlib.h>
        //     12     4
int calcola(int a, int b){
    if(a == 0){
        return b;
    }else
    {
        return calcola(a % b, b);
    }
    
}

int main(int argc, char const *argv[])
{
    int n1, n2;

    printf("INSERIRE 2 NUMERI: ");
    scanf("%d %d", &n1, &n2);

    printf("M.C.D. -> %d\n\n", calcola(n1, n2));
    
    /* code */
    return 0;
}
