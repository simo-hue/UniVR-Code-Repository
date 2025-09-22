#include <stdio.h>

void sort(int arr[], int length){
    int tmp;
        for (int i = 0; i < length; i++) {     
        for (int j = i+1; j < length; j++) {     
           if(arr[i] > arr[j]) {    
               tmp = arr[i];    
               arr[i] = arr[j];    
               arr[j] = tmp;    
           }     
        }     
    }    
}

void ricercaBinaria(int v[], int dim, int valore){
    int bias;

    if(valore > dim / 2){
        bias = dim / 2;
    }else{
        bias = 0;
    }

    for(int i = 0; i < dim / 2; i++){
        if(v[i + bias] == valore){
            printf("\nVALORE %d TROVATO IN POSIZIONE %d\n", valore, i + bias);
        }
    }
}

int main(int argc, char const *argv[])
{
    int v[10];
    int daRicercare;

    // Acquisisco:
    for(int i = 0; i < 10; i++){
        printf("INSERIRE ELEMENTO: ");
        scanf("%d", &v[i]);
    }

    // Stampo:
    for(int i = 0; i < 10; i++){
        printf("%d ", v[i]);
    }
    printf("\n");
    sort(v, 10);
    printf("\n");
    // Stampo:
    for(int i = 0; i < 10; i++){
        printf("%d ", v[i]);
    }

    do
    {
        printf("Inserisci il valore da ricercare ( -1 per uscire ): ");
        scanf("%d", &daRicercare);

        ricercaBinaria(v, 10, daRicercare);
        printf("\n");
    } while (daRicercare != -1);
    
    /* code */
    return 0;
}
