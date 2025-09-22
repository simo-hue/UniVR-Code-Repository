#include <stdio.h>
#define dim 10
int main(int argc, char const *argv[])
{
    char c[dim];
    for(int i = 0; i < dim; i++){
        scanf(" %c", &c[i]);
    }

    int counter = 0; // conta le vocali presenti

    for(int i = 0; i < dim; i++){
        if(c[i] == 'a' || c[i] == 'e' || c[i] == 'i' || c[i] == 'o' || c[i] == 'u'){
            counter++;
        }
    }

    char f[dim+counter];
    int indexF = 0;
    for(int i = 0; i < dim; i++){
        if(c[i] == 'a'){
            f[indexF] = 'a';
            indexF++;
            f[indexF] = 'a';
            indexF++;
            
        }else if(c[i] == 'e'){
            f[indexF] = 'e';
            indexF++;
            f[indexF] = 'e';
            indexF++;
            
        }else if(c[i] == 'i'){
            f[indexF] = 'i';
            indexF++;
            f[indexF] = 'i';
            indexF++;
            
        }else if(c[i] == 'o'){
            f[indexF] = 'o';
            indexF++;
            f[indexF] = 'o';
            indexF++;
            
        }else if(c[i] == 'u'){
            f[indexF] = 'u';
            indexF++;
            f[indexF] = 'u';
            indexF++;
        }else{
            f[indexF] = c[i];
            indexF++;
        }
    }
    
    for(int i = 0; i < dim+counter; i++){
        printf("%c ", f[i]);
    }

    return 0;
}
