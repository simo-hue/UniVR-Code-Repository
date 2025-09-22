#include <stdio.h>

int len = 0;

int trovaCifra(int n, int k){
    if(k > len){
        return -1;
    } else if(k == 1){
        return n % 10;
    }else{
        n /= 10;
        k -= 1;
        return trovaCifra(n, k);
    }
}

int trovaLunghezza(int nunu){
    int counter = 0;
    while(nunu > 0){
        counter++;
        nunu /= 10;
    }
    return counter;
}

int main(int argc, char const *argv[])
{
    int num, pos;

    printf("Inserire un numero: ");
    scanf("%d", &num);
    
    printf("Inserire la posizione da riceercare: ");
    scanf("%d", &pos);

    len = trovaLunghezza(num);

    printf("\nCifra in posizione %d del numero %d è %d\n\n", pos, num, trovaCifra(num, pos));
    /* code */
    return 0;
}
