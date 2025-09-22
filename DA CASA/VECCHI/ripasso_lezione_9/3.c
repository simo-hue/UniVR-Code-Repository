#include <stdio.h>

int main(int argc, char const *argv[])
{
    int v[3] = {1, 2, 3};
    int v2[2] = {2, 3};
    int s = 1;

    for(int i = 0; i < 3; i++){
        if(v[i] == v2[0]){
            for(int k = i; k < 2; k++){
                printf("%d", v[k]);
                /*for(int j = 0; j < 2; j++){
                    printf("\n%d / %d", v[k], v[j]);
                    if(v[k] != v2[j]){
                        s = 0;
                    }
                }*/
            }
        }
    }
    printf("%d", s);
    /* code */
    return 0;
}
