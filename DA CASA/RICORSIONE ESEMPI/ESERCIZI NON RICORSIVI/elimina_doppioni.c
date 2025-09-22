#include <stdio.h>
#include <string.h>

void modificaStringa(char v[]){
    int len = strlen(v);

    for(int i = 0; i < len; i++){
        int counter = 0;
        for(int j = i + 1; j < len; j++){
            if(v[j] != ' '){
                if(v[i] == v[j]){
                    v[j] = '*';
                }
            }
        }
    }
}

int main(int argc, char const *argv[])
{
    char v[] = {'A', 'C', 'C', 'I', 'D', 'E', 'N', 'T', 'I', ' ', 'A', 'L', ' ', 'T', 'R', 'A', 'F', 'F', 'I', 'C', 'O'};

    printf("\nINPUT ORIGINALE: %s\n", v);
    int dim = strlen(v);
    modificaStringa(v); 

    printf("\nOUTPUT MODIFICATO: %s\n", v);
    for(int i = 0; i < dim; i++){
        if(v[i] != '*'){
            printf("%c", v[i]);
        }
    }
    /* code */
    return 0;
}
