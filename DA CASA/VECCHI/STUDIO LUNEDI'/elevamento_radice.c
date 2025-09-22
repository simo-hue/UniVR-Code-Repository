#include <stdio.h>

int elevamento(int n, int grado);
int raidce(int n, int grado);

int main(int argc, char const *argv[])
{
    int a, b;
    printf("inserire il numero: ");
    scanf("%d", &b);
    printf("inserire il grado della radice / elevamento a potenza: ");
    scanf("%d", &a);

    printf("%d\n", elevamento(b, a));
    printf("%d", raidce(b, a));
    
    return 0;
}

int raidce(int n, int grado){
    int res;
    int tmp = 0;
    int preciso = 0;

    for(int i = 0; i < grado; i++){
        if(n % grado != 0){
            preciso = 1;
        }
        tmp += n/grado;
        n /= 10;
    }

    if(preciso == 0){
        printf("\nprecisa\n");
    } else
    {
        printf("\napprossimata\n");
    }
    

    return tmp;


    return res;
}

int elevamento(int n, int grado){
    int res = 1;
    for(int i = 0; i < grado; i++){
        res *= n;
    }
    return res;
}