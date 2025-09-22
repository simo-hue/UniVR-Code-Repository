#include <stdio.h>

int findMax(int arr[], int size, int max);

int main() {
    int arr[] = {2, 5, 7, 1, 9, 3};
    int size = sizeof(arr) / sizeof(arr[0]);
    int max = findMax(arr, size, arr[0]);
    printf("Il valore massimo nell'array è: %d", max);
    return 0;
}

int findMax(int arr[], int size, int max) {
    if (size == 1 && arr[size - 1] > max) {
        return arr[0];
    } else if (size == 1 && arr[size - 1] < max) {
        return max;
    }else{
        if(arr[size - 1] > max){
            max = arr[size - 1];
        }
        return findMax(arr, size - 1, max);
    }
}
