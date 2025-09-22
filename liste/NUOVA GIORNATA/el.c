#include <stdio.h>

/**
 * 3, 4, 9, 6, 5, 2 , 1
 * 3, 4, 6, 8, 5, 2 , 1
*/
void sort(int *v, int len){
    if(len == 1){
        return;
    }else{
        if(*v > *(v + len - 1)){
            int tmp = *v;
            *v = *(v + len - 1);
            *(v + len - 1) = tmp;
        }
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

int main(int argc, char const *argv[])
{
    int v[] = {3, 4, 9, 6, 5, 2 , 1};
    
    stampa(v, sizeof(v) / sizeof(int));

    sort(v, sizeof(v) / sizeof(int));

    stampa(v, sizeof(v) / sizeof(int));

    return 0;
}
