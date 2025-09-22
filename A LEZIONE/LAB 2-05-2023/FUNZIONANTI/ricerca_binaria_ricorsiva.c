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

int ricercaBinaria(int v[], int dim, int valore){
    printf("\n");
    for(int i = 0; i < dim; i++){
        printf("%d - ", v[i]);
    }
    printf("\n");
    if(dim == 1){
        if(v[0] == valore){
            return 1;
        }else{
            return -1;
        }
    }else{
        if(valore < v[dim / 2]){
            return ricercaBinaria(v, dim / 2, valore);
        }else{
            return ricercaBinaria(v + dim / 2, dim - dim / 2, valore);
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

    printf("Inserisci il valore da ricercare ( -1 per uscire ): ");
    scanf("%d", &daRicercare);

    printf("%d\n\n", ricercaBinaria(v, 10, daRicercare));
    
    /* code */
    return 0;
}
