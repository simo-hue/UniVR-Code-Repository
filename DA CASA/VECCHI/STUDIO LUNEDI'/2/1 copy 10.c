#include <stdio.h>
#define dim 5
int main(int argc, char const *argv[])
{
    char res[dim];
    char str[dim];// = {'c', 'a', 'a', 'a', 'o'};
    for(int i = 0; i < dim; i++){
        scanf(" %c", &str[i]);
        if(str[i] == '*'){
            for(int h = i; h < dim; h++){
                str[i] = '*';
            }
            i = dim;
        }
    }

    for(int i = 0; i < dim; i++){
        if(str[i] != '*'){
            printf("%c", str[i]);
        }        
    }
    printf("\n");
    for(int i = 0; i < dim-1; i++){
        if(str[i] == str[i+1]){
            str[i+1] = '*';
        }
        res[i] = '*';
    }
    int index = 0;
    for(int i = 0; i < dim; i++){
        if(str[i] != '*'){
            res[index] = str[i];
            index++;
        }        
    }

    for(int i = 0; i < dim; i++){
        if(str[i] != '*'){
            printf("%c", res[i]);
        }        
    }

    // No errori
    return 0;
}
