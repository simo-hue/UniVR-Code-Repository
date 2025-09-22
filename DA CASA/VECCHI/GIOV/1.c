#include <stdio.h>
#define dim 20

int main(int argc, char const *argv[])
{
    char c[20];
    char c2[20];

    for(int i = 0; i < dim; i++){
        scanf(" %c", &c[i]);
    }

    for(int i = 0; i < dim; i++){
        if(c[i] == 'A'){
            c2[i] = '1';
        } else if(c[i] == 'E'){
            c2[i] = '2';
        } else if(c[i] == 'I'){
            c2[i] = '3';
        } else if(c[i] == 'O'){
            c2[i] = '4';
        } else if(c[i] == 'U'){
            c2[i] = '5';
        }
    }

    int somma = 0;

    for(int i = 0; i < dim; i++){
        if(c2[i] >= '0' && c2[i] <= '9')
        somma += (int) c2[i];
    }
    
    for(int i = 0; i < dim; i++){
        printf("%c", c[i]);
    }

    printf("\n %3d", somma);
    
    
    /* code */
    return 0;
}
