#include <stdio.h>

double f(double a, int n){
    if(n == 0){
        return 0;
    }else{
        return (a - n / a) + f(a, n - 1);
    }
}

int main(int argc, char const *argv[])
{
    double n = 2.3;
    int z = 3;

    printf("= %.2lf\n\n", f(n, z));
    
    /* code */
    return 0;
}
