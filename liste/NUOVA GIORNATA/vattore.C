#include <stdio.h>
#include<stdlib.h>

// 5 - 7 - 2 - 3 - 1

int massimo(int *v, int len){
    int max = *(v + len - 1);

    if(len == 1){
        return *(v + len - 1);
    }else{  
        if(max > massimo(v, len - 1)){
            return max;
        }
        return massimo(v, len - 1);
    }
}

int fattoriale(int num){
    if(num == 0){
        return 1;
    }else{
        return num * fattoriale(num - 1);
    }
}

void fattoriale_array(int *v, int len){
    if(len == 0){
        printf("Fattoriale di %d è %d \n\n", *v, fattoriale(*v));
    }else{
        printf("Fattoriale di %d è %d \n", *v, fattoriale(*v));
        fattoriale_array(v + 1, len - 1);
    }
}

void stampa(int *v, int len){
    if(len == 1){
        printf("%d\n", *(v));
    }else{
        printf("%d - ", *(v));
        return stampa(v + 1, len - 1);
    }
}

void stampa_reversed(int *v, int len){
    if(len == 1){
        printf("%d\n", *(v + len - 1));
    }else{
        printf("%d - ", *(v + len - 1));
        return stampa(v, len - 1);
    }
}

void sort(int *v, int len){
    
}

int main(int argc, char const *argv[])
{
    int v[] = {3, 4, 9, 6, 5, 2 , 1};
    
    sort(v, sizeof(v) / sizeof(int));

    stampa(v, sizeof(v) / sizeof(int));

    printf("\nMASSIMO -> %d\n", massimo(v, sizeof(v) / sizeof(int)));

    fattoriale_array(v, sizeof(v) / sizeof(int));

    return 0;
}
