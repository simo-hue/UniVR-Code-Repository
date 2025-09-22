#include <stdio.h>
#define dim 6

float media(int v[dim]);

int main(int argc, char const *argv[])
{
    int v[dim] = {4, 1, 1, 1, 1, 0};
    float average = media(v);
    int prodC;
    for(int i = 0; i <= dim-3; i++){
        prodC = 1;
        for(int j = i; j < 3; j++){
            prodC *= v[j];
        }
        if(prodC < average){
            printf("\n%d %d %d \n", v[i], v[i+1], v[i+2]);
        }
    }

    return 0;
}

float media(int v[dim]){
    int sum = 0;
    for(int i = 0; i < dim; i++){
        sum += v[i];
    }
    return (float) sum / dim;
}

