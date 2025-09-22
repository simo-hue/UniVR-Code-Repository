#include <stdio.h>

typedef struct frazione
{
    int numeratore;
    int denumeratore;
}frazione;

void semplifica(frazione fz);

int main(int argc, char const *argv[])
{
    frazione f1, f2;
    do
    {
        printf("Inserire la seconda frazione ( n/d ):  ");
        scanf("%d/%d", &f1.numeratore, &f1.denumeratore);
    } while (f1.denumeratore == 0);
    printf("\n");
    do
    {
        printf("Inserire la seconda frazione ( n/d ):  ");
        scanf("%d/%d", &f2.numeratore, &f2.denumeratore);
    } while (f2.denumeratore == 0);
    printf("\n");
    printf("%2d \t %2d\n---- \t ----\n%2d \t %2d\n", f1.numeratore, f2.numeratore, f1.denumeratore, f2.denumeratore);
    printf("\n\n\n\n");
    semplifica(f1);
    /* code */
    return 0;
}

void semplifica(frazione fz){
    if((fz.numeratore % fz.denumeratore) == 0){
        fz.numeratore /= fz.denumeratore;
        fz.denumeratore /= fz.denumeratore;
        printf("%2d \n----\n%2d\n", fz.numeratore, fz.denumeratore);

    }
}
