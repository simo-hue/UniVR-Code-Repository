#include <stdio.h>

int main(int argc, char const *argv[])
{
    // DICHIARO VARIABILI UTILI:
    int v[10] = {1, 2, 4, 3, 2, 6, 6, 7, 8, 1};
    
    int stampa = 0, ultimo = 0, len = 0;

    printf("\n\n");

    for(int i = 0; i < 9; i++){
        len = 0;
        // se i e i + 1 sono pari e maggiori di 1
        if(v[i] > 1 && v[i + 1] > 1 && v[i] % 2 == 0 && v[i + 1] % 2 == 0){
            ultimo = 0;
            stampa = 1;
            len += 2;
        }else if(v[i] > 1 && v[i] % 2 == 0 && v[i + 1] % 2 != 0){ // se solo elem corrente è pari
            stampa = 1;
            ultimo = 1;
            len += 1;
        } else{
            stampa = 0;
            ultimo = 0;
        }
        if(len >= 1){
            if(stampa == 1 && ultimo == 1){
                printf("%d\n", v[i]);
            }else if(stampa == 0 && ultimo == 1){
                printf("\n");
            }else{
                printf("%d", v[i]);
            }
        }
    }
    printf("\n\n");
    /* code */
    return 0;
}
