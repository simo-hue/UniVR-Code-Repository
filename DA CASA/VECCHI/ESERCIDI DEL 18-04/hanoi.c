#include <stdio.h>
#define FILE_NAME "esempio.txt"

void stampaMosse(int numero){
    printf("\n");
    for(int i = 0; i < numero - 1; i++){
        printf("Muovi il %d blocco più piccolo nel terzo riquadro\n", i + 1);
    }
    printf("\n Muovi il blocco più grande nel riquadro centrale\n");
    printf("\n");
    for(int i = numero - 1; i > 0; i--){
        printf("Muovi il %d blocco più piccolo nel riquadro centrale\n", i);
    }
}

int main(int argc, char const *argv[])
{
    int nDischi;

    printf("INSERIRE IL NUMERO DI DISCHI: ");
    scanf("%d", &nDischi);
    
    stampaMosse(nDischi);
    printf("\n\n");
    /* code */
    return 0;
}
