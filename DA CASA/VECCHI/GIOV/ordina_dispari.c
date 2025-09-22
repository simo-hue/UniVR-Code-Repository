#include <stdio.h>
#define dim 10
int main(int argc, char const *argv[])
{
    int v[dim] = {59, 26, 53, 22 ,31, 41 ,80, 87, 78, 37};

    printf("\nNORMALE:\n");
    for(int i = 0; i < dim; i++){
        printf("%3d", v[i]);
    }

    int ok;
    do
    {
        ok = 0;
        for(int i = 0; i < dim-1; i++){
            if((v[i] % 2 == 0) && v[i+1] % 2 != 0){
                int tmp = v[i];
                v[i] = v[i+1];
                v[i+1] = tmp;
                ok = 1;
            }
        }
    } while (ok == 1);
    
    printf("\n\nORDINATO:\n");
    for(int i = 0; i < dim; i++){
        printf("%3d", v[i]);
    }
    
    return 0;
}
