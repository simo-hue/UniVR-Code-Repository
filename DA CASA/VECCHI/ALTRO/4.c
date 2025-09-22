#include <stdio.h>
#define dim 5

void leggi(int v[dim]);
void stampa(int v[dim]);
float media(int v[dim]);
int massimo(int v[dim]);
int minimo(int v[dim]);
int moda(int v[dim]);
int mediana(int v[dim]);
void ordinaVet(int v[dim]);

int main(int argc, char const *argv[])
{
    int vet[dim];//
    leggi(vet);//
    stampa(vet);//
    printf("\nIl minimo è %3d", minimo(vet));//
    printf("\nIl massimo è %3d", massimo(vet));//
    printf("\nLa moda è %3d", moda(vet));//
    printf("\nLa mediana è %3d", mediana(vet));//
    printf("\nLa media è %3.f", media(vet));//
    printf("\nIl numero che compare di più è %3d", moda(vet));
    ordinaVet(vet);
    printf("\nLa mediana è %3d", mediana(vet));
    /* code */
    return 0;
}
// ACQUISISCO IL VETTORE
void leggi(int v[dim]){
    for(int i = 0; i < dim; i++){
        printf("\nInserire %d elemento: ", i);
        scanf("%d", &v[i]);
    }
}
// STAMPA VETTORE
void stampa(int v[dim]){
    printf("\n");
    for(int i = 0; i < dim; i++){
        printf("%2d" ,v[i]);
    }
    printf("\n");
}
// CALCOLA LA MEDIA DEGLI ELEMENTI DEL VETTORE
float media(int v[dim]){
    int sum = 0;
    for(int i = 0; i < dim; i++){
        sum += v[i];
    }
    return (float) sum / dim;
}
// CALCOLA IL MASSIMO
int massimo(int v[dim]){
    int mac = v[0];
    for(int i = 0; i < dim; i++){
        if(v[i] > mac){
            mac = v[i];
        }
    }
    return mac;
}
// CALCOLA IL MINIMO
int minimo(int v[dim]){
    int mic = v[0];
    for(int i = 0; i < dim; i++){
        if(v[i] < mic){
            mic = v[i];
        }
    }
    return mic;
}
// CALCOLA IL VALORE CHE COMPARE PIU' VOLTE
int moda(int v[dim]){
    int occorrenza = 0;
    int max = 0, elem;
    for(int i = 0; i < dim; i++){
        occorrenza = 1;
        for(int j = i; j < dim; j++){
            if(v[i] == v[j]){
                occorrenza++;
            }
        }
        if(occorrenza > max){
            max = occorrenza;
            elem = v[i];
        }
    }
    return elem;
}
// CALCOLA LA MEDIANA
int mediana(int v[dim]){
    int tmp1, tmp2;
    int vMediana;
    if(dim % 2 == 0){
        tmp1 = dim/2;
        tmp2 = (dim/2)+1;
        vMediana = (tmp1+tmp2)/2; 
    }else
    {
        vMediana =  (dim+1) / 2;
    }
    
    return vMediana;
}
// ORDINA IL VETTORE IN MODO CRESCENTE
void ordinaVet(int v[dim]){
    int i, j, temp;
    for (i = 0; i < dim-1; i++) {
        for (j = 0; j < dim-i-1; j++) {
            if (v[j] > v[j+1]) {
                temp = v[j];
                v[j] = v[j+1];
                v[j+1] = temp;
            }
        }
    }
}
