#include <stdlib.h>
#include <string.h>
#include <stdio.h>

/**
 * V -> Vocale
 * C -> Consonante
 * D -> Cifra
 * 
 * quindi dato "check27" sarà "ccvccdd"
*/

int check(char *str, char *formato){
    int flag = 1;

    while(flag && *str != '\0' && *formato != '\0'){
        // Se non rispetta il fatto che deve essere una vocale:
        if(*formato == 'V' && *str != 'e' && *str != 'i' && *str != 'o' && *str != 'u' && *str != 'a'){
            flag = 0;
        }
        // Se non rispetta il fatto che deve essere una cifra: ( non trovo un numero da 0 a 10 )
        if(*formato == "D" && !(*str >= 0 && *str <= 9)){
            flag = 0;
        }
        // Se non rispetta il fatto che deve essere una consonante: ( trovo un numero o una vocale )
        if(*formato == 'V' && (*str == 'e' && *str == 'i' && *str == 'o' && *str == 'u' && *str == 'a') || (*str >= 0 && *str <= 9)){
            flag = 0;
        }

        // aggiorno il formato e la stringa
        formato++;
        str++;
    }

    // gestisco il return ( Potrebbero essere di lunghezze diverse ):
    if(flag == 1 && *str == '\0' && *formato == '\0'){
        return 1;
    }else{
        return 0;
    }
}

int main(int argc, char const *argv[])
{
    
    
    /* code */
    return 0;
}
