#include <stdio.h>
#define dim1 8
#define dim2 3
int main(int argc, char const *argv[])
{
    int v1[dim1] = {1, 2, 2, 2, 4, 3, 2, 1,}; // CONTENUTO 3 VOLTE
    int v2[dim2] = {2, 2, 2};
    int contaSotto = 0;
    int index = dim2 - dim2;
    for(int i = 0; i < dim1; i++){
        int tmp = v1[i];
        int uguale = 1;
        int index = i-1;
        for(int j = 0; j < dim2; j++){
            index++;
            if(v1[index] != v2[j]){
                uguale = 0;
            }
        }
        if(uguale == 1){
            contaSotto++;
        }
    }

    printf("\n\n%3d\n", contaSotto);
    
    return 0;
}
