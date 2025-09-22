#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

bool al_massimo_due_di_seguito(char *s){
    int index = 0; 

    while (*(s + index + 1))
    {
        if(*(s + index + 1) == *(s + index)){
            return false;
        }

        index++;
    }
    return true;
}

int main(int argc, char const *argv[])
{
    bool esito = true;

    char parola[101];

    printf("INSERISCI UNA PAROLA: ");
    scanf("%s", parola);

    esito = al_massimo_due_di_seguito(parola);

    printf("%s", esito ? "true" : "false");    

    return 0;
}
