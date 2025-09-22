#include <stdio.h>

void stampaV(int []);
int leggi();
int dim(int n);
void popola(int n, int [], int dimensione);
void stampaParole(int []);

int dimensione;

int main(int argc, char const *argv[])
{
    int numero = leggi(); // Acquisisco il numero
    dimensione = dim(numero); // Conto le cifre
    int v[dimensione];
    popola(numero, v, dimensione);
    stampaV(v);
    printf("\n");
    stampaParole(v);

    /* code */
    return 0;
}

int dim(int n){
    int counter = 0;
    while(n > 0){
        n /= 10;
        counter++;
    }
    return counter;
}

int leggi(){
    int n;
    scanf("%d", &n);
    return n;
}

void popola(int n, int v[dimensione], int dimensione){
    int i = dimensione-1;
    while(i >= 0){
        v[i] = n % 10;
        n /= 10;
        i--;
    }
}

void stampaV(int v[dimensione]){
    printf("\n");
    for(int i = 0; i < dimensione; i++){
        if(v[i] == -1){
            i = dimensione;
        }else
        {
            printf("%2d", v[i]);
        }
        
    }
    printf("\n");
}

void stampaParole(int v[dimensione]){
    for(int i = 0; i < dimensione; i++){
        if(v[i] == -1){
            i = dimensione;
        } else
        {
            switch (v[i]){
                case 0:
                    printf(" Zero");
                    break;
                case 1:
                    printf(" Uno");
                    break;
                case 2:
                    printf(" Due");
                    break;
                case 3:
                    printf(" Tre");
                    break;
                case 4:
                    printf(" Quattro");
                    break;
                case 5:
                    printf(" Cinque");
                    break;
                case 6:
                    printf(" Sei");
                    break;
                case 7:
                    printf(" Sette");
                    break;
                case 8:
                    printf(" Otto");
                    break;
                    case 9:
                    printf(" Nove");
                    break;
                default:
                    break;
        }
        }
        
    }
}





