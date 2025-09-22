#include <stdio.h>
#define dim 20
int main(int argc, char const *argv[])
{
    char cA[dim] = {'L', 'A', 'B', '-','P', 'O', 'G', 'R','A', 'M', 'M', 'A','Z', 'I', 'O', 'N', 'E','-','1'};
    int somma = 0;

    for(int i = 0; i < dim; i++){
        if(cA[i] == 'a' || cA[i] == 'A'){
            cA[i] = '1';
        } else if(cA[i] == 'e' || cA[i] == 'E'){
            cA[i] = '2';
        } else if(cA[i] == 'i' || cA[i] == 'I'){
            cA[i] = '3';
        } else if(cA[i] == 'o' || cA[i] == 'O'){
            cA[i] = '4';
        } else if(cA[i] == 'u' || cA[i] == 'U'){
            cA[i] = '5';
        }
        
    }  
        for(int i = 0; i < dim; i++){
            if(cA[i] <= '9' && cA[i] >= '0'){
                somma += cA[i];
            }
        }

    for(int i = 0; i < dim; i++){
        printf("%c", cA[i]);
    }

    printf("\n Somma cifre: %d", somma);

    
    return 0;
}
