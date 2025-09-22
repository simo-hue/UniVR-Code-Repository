#include <stdio.h>
#include <stdlib.h>
#define dim 100

int contaSpazi(char filename[dim]){
    int counter = 1;
    char c;
    FILE *fp = fopen(filename, "r");

    if(fp){
        c = fgetc(fp);
        while(!feof(fp)){
            if(c == '\n'){
                counter++;
            }
            c = fgetc(fp);
        }
        return counter;
    }else{
        printf("\nERRORE APERTURA FILE\n");
        return -1;
    }
}

int main(int argc, char const *argv[])
{
    char str[dim] = "DI TESTO/esempio.txt";

    printf("N° RIGHE -> %d\n", contaSpazi(str));
    
    /* code */
    return 0;
}
