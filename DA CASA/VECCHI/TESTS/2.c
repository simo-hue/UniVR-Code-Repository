//PRE PROCESSORE: 
#include <stdio.h>

// PROTOTIPI: 
int dim, dim2;

void accquisisci(int[dim][dim2]);
void stampa(int[dim][dim2]);
int maxTotale(int[dim][dim2]);
int minTotale(int[dim][dim2]);
void maxRiga(int[dim][dim2]);
void minRiga(int[dim][dim2]);


int main(int argc, char const *argv[])
{
    int end = 0, scelta;

    printf("Inserire le righe della matrice: ");
    scanf("%d", &dim);
    printf("Inserire le colonne della matrice: ");
    scanf("%d", &dim2);

    int matrix[dim][dim2];

    accquisisci(matrix);

    stampa(matrix);

    do
    {
        printf("INSERIRE IL NUMERO PER FARE AZIONE: \n1). Trova massimo Totale\n2). Trova minimo Totale\n3). Trova massimo per riga\n4). Trova minimo per riga\n");
        scanf("%d", &scelta);
        switch (scelta){
        case 1:
            printf("\n");
            printf("MASSIMO TOTALE: %3d\n", maxTotale(matrix));
            break;
        case 2:
            printf("\n");
            printf("MINIMO TOTALE: %3d\n", minTotale(matrix));      
            break;
        case 3:
            printf("ECCO I MASSIMI DI OGNI RIGA: ");
            maxRiga(matrix);
            break;
        case 4:
            printf("ECCO I MINIMI DI OGNI RIGA: ");
            minRiga(matrix);
            break;
        case 5:
            end = 1;
            break;
        default:
            break;
        }
    } while (end == 0);
    
    // NO ERRORI
    return 0;
}

void accquisisci(int v[dim][dim2]){
    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim2; j++){
            printf("Inserire elemento (%2d,%2d): ", i, j);
            scanf("%d", &v[i][j]);
        }
    }
}

void stampa(int v[dim][dim2]){
    printf("\n");
    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim2; j++){
            printf("%3d", v[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}

int minTotale(int v[dim][dim2]){
    int min = v[dim/2][dim2/2];
    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim2; j++){
            if(v[i][j] < min){
                min = v[i][j];
            }
        }
    }
    return min;
}

int maxTotale(int v[dim][dim2]){
    int max = v[dim/2][dim2/2];
    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim2; j++){
            if(v[i][j] > max){
                max = v[i][j];
            }
        }
    }
    return max;
}

void minRiga(int v[dim][dim2]){
    for(int i = 0; i < dim; i++){
        int min = v[i][0];
        for(int j = 0; j < dim2; j++){
            if(v[i][j] < min){
                min = v[i][j];
            }        
        }
        printf("\nMINIMO RIGA %2d E':  %2d\n", i, min);
    }
}
            
void maxRiga(int v[dim][dim2]){
    for(int i = 0; i < dim; i++){
        int max = v[i][0];
        for(int j = 0; j < dim2; j++){
            if(v[i][j] > max){
                max = v[i][j];
            }        
        }
        printf("\nMASSIMO RIGA %2d E':  %2d\n", i, max);
    }
}
