#include <stdio.h>

int main(int argc, char const *argv[])
{
    int v1[] = {1, 4, 5, 6, 7, 9, 12, 43, 54};
    int v2[] = {1, 34, 5, 62, 27, 9, 312, 43, 54};
    int v3[9] = {-1};
    int index = 0;

    for(int i = 0; i < 9; i++){
        for(int j = 0; j < 9; j++){
            if(v1[i] == v2[j]){
                v3[index] = v1[i];
                index++;
            }
        }    
    }

    for(int i = 0; i < index; i++){
        printf("%d ", v3[i]);
    }

    /* code */
    return 0;
}
