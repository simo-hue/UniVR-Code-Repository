#include <stdio.h>
#define dim 4

int main(int argc, char const *argv[])
{
    char s[dim] = {'a', 'a', 'b', 'c'};
    char s1[dim];
    //
    for(int i = 0; i < dim; i++){
        printf("%c", s[i]);
    }
    //
    printf("\n");
    int i = 0;
    for(int j = 0; j < dim-1; j++){
        if(s[j] == s[j+1]){
            if(s[j] == 'a' || s[j] == 'e' || s[j] == 'i' || s[j] == 'o' || s[j] == 'u'){
                s1[j] = s[i];
                j++;
                s1[j] = '#';
                i++;
            }
        }
    }
    //
    for(int i = 0; i < dim; i++){
        if(s1[i] != '#'){
            printf("%c", s1[i]);
        }
    }

    /* code */
    return 0;
}
