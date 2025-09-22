#include <stdio.h>

void mergeArrays(int A[], int sizeA, int B[], int sizeB, int C[])
{
    int i = 0, j = 0, k = 0;

    while (i < sizeA && j < sizeB)
    {
        if (A[i] < B[j])
        {
            C[k] = A[i];
            i++;
        }
        else
        {
            C[k] = B[j];
            j++;
        }
        k++;
    }

    while (i < sizeA)
    {
        C[k] = A[i];
        i++;
        k++;
    }

    while (j < sizeB)
    {
        C[k] = B[j];
        j++;
        k++;
    }
}

int main()
{
    int A[] = {3, 9, 1, 5};
    int sizeA = sizeof(A) / sizeof(A[0]);

    int B[] = {4, 2, 7};
    int sizeB = sizeof(B) / sizeof(B[0]);

    int C[sizeA + sizeB];

    mergeArrays(A, sizeA, B, sizeB, C);

    printf("Array C (ordinato): ");
    for (int i = 0; i < sizeA + sizeB; i++)
    {
        printf("%d ", C[i]);
    }

    return 0;
}
