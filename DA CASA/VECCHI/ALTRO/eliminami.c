#include <stdio.h>
#define dim1 3
#define dim2 4
#define dim dim1+dim2
int main() {
    
    int v[10] = {0,  1,  1 , 1 , 1 , 2 , 1 , 0 , 1,  1};
    int s = 1;
    for(int i = 0; i < 10; i++){
        if(v[i] != 1){
            s = 0;
            i = 10;
        }
    }
    printf("\n%d\n", s);
    return 0;
}
