#include <stdio.h>
#include <string.h>

int num_char_ricorsiva(char c[100]){
    int counter = 0, i = 0;
    while(*(c + i) != '\0'){
        counter++;
        i++;
    }
    return counter;
}

void stampa_contrario_ricorsiva(char c[100]){
    int len = strlen(c);
    while(len >= 0){
        printf("%c", *(c + len));
        len--;
    }
}

void stampa_contrario_iterativa(char c[100]){
    int len = strlen(c);
    for(int i = len; i >= 0; i--){
        printf("%c", c[i]);
    }
}

int num_char_iterativa(char c[100]){
    int counter = 0, i = 0;
    while(c[i]){
        counter++;
        i++;
    }
    return counter;
}

int main(int argc, char const *argv[])
{
    char parola[100];

    printf("Inserire una parola:");
    scanf("%s", parola);

    printf("\nTRAMITE RICORSIONE:\n");
    stampa_contrario_ricorsiva(parola);
    printf("\n");
    printf("Ci sono %d caratteri\n",num_char_ricorsiva(parola));
    printf("\n");
    printf("\nTRAMITE ITERAZIONE:\n");
    stampa_contrario_iterativa(parola);
    printf("\n");
    printf("Ci sono %d caratteri\n", num_char_iterativa(parola));
    /* code */
    return 0;
}
