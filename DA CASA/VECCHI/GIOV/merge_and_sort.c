#include <stdio.h>
#define dimI 5
#define dimR dimI*2

void ordina(int[], int lunghezza);
void merge(int[], int[], int[], int len);
int main(int argc, char const *argv[])
{
    int v[dimI];
    printf("\nINSERIRE PRIMO VETTORE: \n");
    for(int i = 0; i < dimI; i++){
        scanf("%d", &v[i]);
    }
    int v1[dimI];
    printf("\nINSERIRE SECONDO VETTORE: \n");
    for(int i = 0; i < dimI; i++){
        scanf("%d", &v1[i]);
    }
    ordina(v, dimI);
    printf("\nPRIMO VETTORE ORDINATO: \n");
    for(int i = 0; i < dimI; i++){        
        printf("%3d", v[i]);
    }
    ordina(v1, dimI);
    printf("\nSECONDO VETTORE: \n");
    for(int i = 0; i < dimI; i++){
        printf("%3d", v1[i]);
    }

    int vR[dimR];
    merge(vR, v, v1, dimR);
    ordina(vR, dimR);
    printf("\nTERZO VETTORE ORDINATO ( contiene i primi 2): \n");
    for(int i = 0; i < dimR; i++){
        printf("%3d", vR[i]);
    }

    return 0;
}

void ordina(int v[], int lunghezza){
    int ok = 0;
    do
    {
        ok = 1;
        for(int i = 0; i < lunghezza-1; i++){
            int tmp;
            if(v[i] > v[i+1]){
                tmp  = v[i];
                v[i] = v[i+1];
                v[i+1] = tmp;
                ok = 0;
            }
        }
    } while (ok != 1);    
}

void merge(int risultato[], int v[], int v1[], int len){
    int index = 0;
    for(int i = 0; i < len; i++){
        if(i < dimI){
            risultato[i] = v[i];
        }else{
            risultato[i] = v1[index];
            index++;
        }
    }
}