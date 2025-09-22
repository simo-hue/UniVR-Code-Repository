#include <stdio.h>
#define dim 3
int main(int argc, char const *argv[])
{
    char v1[dim] = {'a', 'a', 'a'};
    char v2[dim*2];
    printf("\n");
    for(int i = 0; i < dim; i++){
        printf("%c", v1[i]);
    }
    printf("\n");
    // Popolo il secondo vettore
    int index = 0;
    for(int i = 0; i < dim; i++){
        if(v1[i] == 'a' || v1[i] == 'e' || v1[i] == 'i' || v1[i] == 'o' || v1[i] == 'u'){
            v2[index] = v1[i];
            index++;
            v2[index] = v1[i];
            index++;
        } else
        {
            v2[index] = v1[i];
            index++;
        }
        
    }

    for(int i = 0; i < dim; i++){
        printf("%c", v2[i]);
    }

    // No errori
    return 0;
}
