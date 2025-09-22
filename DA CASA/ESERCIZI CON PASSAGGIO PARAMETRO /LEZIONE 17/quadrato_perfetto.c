#include <stdio.h>

int verifica(int num){
    int trovato = -1, i = 1, prod = 0;

    while(prod <= num && trovato == -1){
        prod = i * i;
        if(prod == num){
            trovato = 1;
        }else{
            i++;
        }
    }

    return trovato;
}

int main(int argc, char const *argv[])
{
    
    int num;
    scanf("%d", &num);

    printf("%d", verifica(num));

    return 0;
}
