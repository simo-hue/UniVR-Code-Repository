/*
    Descrivere con un diagramma a blocchi un algoritmo che legga da input una sequenza arbitraria di numeri e determini in output quale è il numero più
grande (MAX) e quante volte esso compare nella sequenza (FREQ). Ad es: per 6 9 9 592 MAX=9eFREQ=3.
*/

#include <stdio.h>
int main(int argc, char const *argv[])
{
    int max = 0;
    int freq = 0;
    int i = 0;
    int n = 0;
    int arr[999];
    
    printf("Inserisci una sequenza di numeri separata da uno spazio:\t");
    scanf("%d", &n);

    if(n >= 0){
        do {
            if (arr[i] == ' ')
            {
                continue;
            }
            else{
                arr[i] = n;
                i++;
            }

        } while (i < 999);
    } else {
        printf("deve essere positivo");
    }    
}
