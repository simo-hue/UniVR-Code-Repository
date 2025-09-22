#include <stdio.h>
#define dim 31

int main(int argc, char const *argv[])
{
    char s1[dim];
    char s2[dim];
    char s3[dim * 2];

    printf("INSERIRE LA PRIMA STRINGA: ");
    scanf("%s", s1);
    
    printf("INSERIRE LA SECONDA STRINGA: ");
    scanf("%s", s2);

    int i = 0;

    // Trovo l'indice della prima differenza:
    while(s1[i] == s2[i]){
        i++;
    }

    if(s1[i] < s2[i]){
        int index = 0;
        // popolo con s1:
        while(s1[index] != '\0'){
            s3[index] = s1[index];
            index++;
        }
        int ind = 0;
        while(s2[ind] != '\0'){
            s3[index] = s2[ind];
            index++;
            ind++;
        }
        s3[index] = '\0';
    } else{
        int index = 0;
        // popolo con s2:
        while(s2[index] != '\0'){
            s3[index] = s2[index];
            index++;
        }
        int ind = 0;
        while(s1[ind] != '\0'){
            s3[index] = s1[ind];
            index++;
            ind++;
        }
        s3[index] = '\0';
    }

    printf("ECCO LA STRINGA: %s\n\n", s3);
    

    /* code */
    return 0;
}
