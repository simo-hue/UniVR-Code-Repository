#include <stdio.h>

int check(int *v, int len){
    for(int i = 0; i < len - 1; i++){
        if(*(v + i) >= 0 && *(v + i + 1) < 0)
            return 0;
    }
    return 1;
}

int main(int argc, char const *argv[])
{
    int v1[] = {-1, -7, 8, 10, 8, 1};
    int v2[] = {3, -1, 4, 5};

    printf("V1 -> %d\n", check(v1, 6));
    printf("\n");
    printf("V2 -> %d\n", check(v2, 4));
    
    return 0;
}
