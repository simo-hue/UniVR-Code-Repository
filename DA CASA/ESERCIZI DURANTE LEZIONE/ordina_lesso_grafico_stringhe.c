#include <stdio.h>
#include <string.h>
#define dim 31

int main(int argc, char const *argv[])
{
    char s1[dim];
    char s2[dim];
    char s3[(dim * 2) - 1];
    int i = 0;

    printf("INSERIRE LA PRIMA STRINGA: ");
    scanf("%s", s1);

    printf("INSERIRE LA SECONDA STRINGA: ");
    scanf("%s", s2);

    printf("PRIMA -> %s\tSECONDA -> %s", s1, s2);

    printf("\n\n");

    // Trovo L'indice della prima differenza
    while (s1[i] == s2[i] && s1[i] != '\0' && s2[i] != '\0')
    {
        i++;
    }

    if(s1[i] < s2[i]){ // Se in ordine lessico è prima s1
        i = 0;
        // popolo fino a che non finisce la stringa
        while (s1[i] != '\0') {
            s3[i] = s1[i];
            i++;
        }
        int j = 0;
        // popolo fino a che non finisce la stringa
        while (s2[j] != '\0') {
            s3[i] = s2[j];
            i++;
            j++;
        }
        s3[i] = '\0';
    } else{ // Se in ordine lessico è prima s2
        i = 0;
        while (s2[i] != '\0') {
            s3[i] = s2[i];
            i++;
        }
        int j = 0;
        while (s1[j] != '\0') {
            s3[i] = s1[j];
            i++;
            j++;
        }
        s3[i] = '\0';
    }

    printf("%s\n\n", s3);

    return 0;
}
