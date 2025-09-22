#include <stdio.h>

int trovaCifra(int num, int pos){
    if(num == 0){
        return -1;
    }else if(pos == 0){
        return num % 10;
    } else{
        return trovaCifra(num % 10, pos -= 1);
    }
}

int main(int argc, char const *argv[])
{
    int n, num;
    scanf("%d", &num);
    scanf("%d", &n);

    printf("CIFRA IN POSIZIONE %d E' -> %d\n\n", n, trovaCifra(num, n));
    
    
    /* code */
    return 0;
}
