#include <stdio.h>

int si(int v[6]);

int main(int argc, char const *argv[])
{
    int v1[3] = {33, 2, 3};
    int v2[3] = {1, 3, 4};
    int v3[6];
    int ok = 0;

    for(int i = 0; i < 6; i++){
        if(i < 3){
            v3[i] = v1[i];
        } else{
            v3[i] = v2[i-3];
        }
    }

     for(int i = 0; i < 6; i++){
        printf("%3d", v3[i]);
    }
    
    while(si(v3) == 0){
        for(int i = 0; i < 6-1; i++){
            if(v3[i] > v3[i+1]){
                int tmp = v3[i];
                v3[i] = v3[i+1];
                v3[i+1] = tmp;
            }
        }
    }
    printf("\n\n\n\n");
    for(int i = 0; i < 6; i++){
        printf("%3d", v3[i]);
    }

    /* code */
    return 0;
}

int si(int v[6]){
    int ok = 1;
    for(int i = 5; i > 0; i--){
        if(v[i] < v[i-1]){
            ok = 0; 
            i = -1;
        }
    }
    return ok;
}
