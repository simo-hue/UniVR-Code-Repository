#include <stdio.h>

typedef struct frazione{
        int numeratore;
        int denumeratore;
    } frazione;

frazione somma(frazione f1, frazione f2);
frazione prodotto(frazione f1, frazione f2);
frazione semplifica(frazione f);
void stampa(frazione f);

int main(int argc, char const *argv[])
{
    frazione f1, f2, result;
    // ACQUISISCO F1
    do
    {
        printf("\nInserire frazione (a/b): ");
        scanf("%d/%d", &f1.numeratore, &f1.denumeratore);
    } while (f1.denumeratore == 0);
    // ACQUISISCO F2
    do
    {
        printf("\nInserire frazione (a/b): ");
        scanf("%d/%d", &f2.numeratore, &f2.denumeratore);
    } while (f1.denumeratore == 0);
    // STAMPO LE FRAZIONI SEMPLIFICATE
    f1 = semplifica(f1);
    f2 = semplifica(f2);
    stampa(f1);
    stampa(f2);
    // FACCIO LA SOMMA e LA SALVO IN RESULT
    result = somma(f1, f2);
    printf("\n");
    printf("SOMMA:\n");
    semplifica(result);
    stampa(result);
    printf("\n");
    // FACCIO IL PRODOTTO e LA SALVO IN RESULT
    result = prodotto(f1, f2);
    printf("\nPRODOTTO:\n");
    semplifica(result);
    stampa(result);
    printf("\n");

    return 0;
}
// CALCOLA SOMMA
frazione somma(frazione f1, frazione f2){
    frazione res;
    int den1, den2;
    den1 = f1.numeratore * f2.denumeratore;
    den2 = f2.numeratore * f1.denumeratore;
    res.denumeratore = f1.denumeratore * f2.denumeratore;
    res.numeratore = den1 + den2;
    // Cambio segno se entrambi concordi
    if(res.numeratore < 0 && res.denumeratore < 0){
        res.numeratore *= -1;
        res.denumeratore *= -1;
    }
    semplifica(res);
    return res;
}
// CALCOLA PRODOTTO
frazione prodotto(frazione f1, frazione f2){
    frazione res;
    res.denumeratore = (f1.denumeratore * f2.denumeratore);
    res.numeratore = (f1.numeratore * f2.numeratore);
    if(res.numeratore < 0 && res.denumeratore < 0){
        res.numeratore *= -1;
        res.denumeratore *= -1;
    }
    semplifica(res);
    return res;
}
// SEMPLIFICA AI MINIMI TERMINI LA FRAZIONE
frazione semplifica(frazione f){
    int max;
    if(f.numeratore > f.denumeratore){
        max = f.numeratore;
    } else{
        max = f.denumeratore;
    }
    for(int i = 1; i < max; i++){
        if((f.denumeratore % i == 0) && (f.numeratore % i == 0)){
            f.denumeratore /= i;
            f.numeratore /= i;
        }
    }
    return f;
}
// STAMPA LA FRAZIONE
void stampa(frazione f){
    printf("\n%d\n---\n%d\n", f.numeratore, f.denumeratore);
}
