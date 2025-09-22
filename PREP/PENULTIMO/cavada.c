#include <stdio.h>
#define N 3

int min(int a[], int b[])    {
    int min=a[0];
    for (int i = 0; i < N; i++)
    {
        if (a[i]<min)
        {
            min=a[i];
        }
        if (b[i]<min)
        {
            min=b[i];
        } 
    }
    return min;
}

int max(int a[], int b[])
{
    int max = a[0];
    for (int i = 0; i < N; i++)
    {
        if (a[i] > max)
        {
            max = a[i];
        }
        if (b[i]>max)
        {
            max=b[i];
        }
    }
    return max;
}

void ordinodue(int min, int a[], int b[], int c[], int tot)
{
    if (tot == N * 2)
    {
        return;
    }
    else
    {
        int occ = 0;
        int prosmin = max(a,b);
        for (int i = 0; i < N; i++)
        {
            if (a[i] > min && a[i] < prosmin)
            {
                prosmin = a[i];
            }
            if (b[i] > min && b[i] < prosmin)
            {
                prosmin = b[i];
            }
        }
        for (int i = 0; i < N; i++)
        {
            if (a[i] == min)
            {
                occ++;
            }
            if (b[i] == min)
            {
                occ++;
            }
        }
        for (int i = 0; i < occ; i++)
        {
            c[tot + i] = min;
        }
        tot = tot + occ;
        ordinodue(prosmin, a,b,c,tot);
    }   
}

int main(void)  {
    int a[N], b[N], c[N*2], tot=0;
    printf("Scrivi due sequenze di numeri da 3 numeri l'una\nPrima\n");
    for (int i = 0; i < N; i++)
    {
        scanf("%d", &a[i]);
    }
    printf("Seconda\n");
    for (int i = 0; i < N; i++)
    {
        scanf("%d", &b[i]);
    }
    ordinodue(min(a,b), a, b, c, tot);   
    for (int i = 0; i < N*2; i++)
    {
        printf("%d ", c[i]);
    }
    printf("\n");
}