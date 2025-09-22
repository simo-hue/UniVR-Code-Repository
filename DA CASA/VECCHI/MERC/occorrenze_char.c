#include <stdio.h>
#define dim 20
int main(int argc, char const *argv[])
{
    char cA[dim] = {'L', 'A', 'B', '-','P', 'O', 'G', 'R','A', 'M', 'M', 'A','Z', 'I', 'O', 'N', 'E','-','1'};
    char c, r;

    scanf(" %c, %c", &c, &r);

    for(int i = 0; i < dim; i++){
        if(cA[i] == c){
            cA[i] = r;
        }
    }  

    for(int i = 0; i < dim; i++){
        printf("%c", cA[i]);
    }

    
    return 0;
}
