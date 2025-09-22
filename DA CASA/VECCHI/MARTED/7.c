#include <stdio.h>
#define dim 8  
int main(int argc, char const *argv[])
{
    char s1[dim] = {'a','a','b','c','a','c','b','b'};
    char s2[dim];

    for(int j = 0; j < dim; j++){
        printf("%c", s1[j]);
    }
    printf("\n");
    for(int i = 0; i < dim-1; i++){
        if((s1[i] == 'a' && s1[i+1] == 'a') || (s1[i] == 'e' && s1[i+1] == 'e') || (s1[i] == 'i' && s1[i+1] == 'i') || (s1[i] == 'o' && s1[i+1] == 'o') || (s1[i] == 'u' && s1[i+1] == 'u')){
            s1[i] = '#';
        }
    }
    for(int j = 0; j < dim; j++){
        if(s1[j]!='#')
            s2[j]=s1[j];
    }
    for(int j = 0; j < dim; j++){
        if(s1[j]!='#')
        printf("%c", s2[j]);
    }

    /* code */
    return 0;
}
