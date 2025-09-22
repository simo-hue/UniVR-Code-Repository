#include <stdio.h>
#define dim 30

int main(int argc, char const *argv[])
{
    int counter = 0;
    char c[dim];
    // ACQUISISCO
    for(int i = 0; i < dim; i++){
        scanf(" %c", &c[i]);
    } 
    for(int i = 0; i < dim; i++){
        for(int j = i+1; j < dim; j++){
            if(c[i] == c[j]){
                c[j] = '*';
            }
        }
    }
    // STAMPO
    /*for(int i = 0; i < dim; i++){
        printf("%c", c[i]);
    }*/
    for(int i = 0; i < dim; i++){
        if(c[i] != '*'){
            counter++;
        }
    }   
    // STAMPO IL COUNTER
    if(counter == 0){
        counter = 1;
    }
    printf("\n\n%d", counter);




    return 0;
}
