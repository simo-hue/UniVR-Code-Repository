#include <stdio.h>
#define dim 4

void bubleSort(int v[dim]);
void insertionSort(int v[dim]);
void mergeSort(int v[dim]);
void eliminaOccorrenze(int v[dim]);

int main(int argc, char const *argv[])
{
    int v[dim] = {1, 8 ,8 ,2};
    for(int i = 0; i < dim; i++){
        printf("%d", v[i]);
    }
    eliminaOccorrenze(v);
    printf("\n\n");
    //bubleSort(v);
    insertionSort(v);
    for(int i = 0; i < dim; i++){
        printf("%d", v[i]);
    }

    return 0;
}

void bubleSort(int v[dim]){
    int swap;
    do
    {
        swap = 0;
        for(int i = 0; i < dim; i++){
            if(v[i] > v[i+1]){
                int tmp = v[i];
                v[i] = v[i+1];
                v[i+1] = tmp;
                swap = 1;
            }
        }
    } while (swap == 1);
}

void insertionSort(int v[dim]){
    for(int i = 0; i < dim-1; i++){
        int pos = i;
        for(int j = i+1; j < dim; j++){
            if(v[j] < v[pos]){
                pos = j;
            }
        }
        if(i != pos){
            int tmp = v[i];
            v[i] = v[pos]; 
            v[pos] = tmp; 
        }
    }
}

void eliminaOccorrenze(int v[dim]){
    int occ[10] = {0};
    for(int i = 0; i < dim; i++){
        for(int j = i; j < dim; j++){
            if(v[i] == v[j]){
                occ[v[i]]++;
            }
        }
    }

    for(int i = 0; i < 10; i++){
        if(occ[i] > 0){
            printf("%2d", i);
        }
    }
}
