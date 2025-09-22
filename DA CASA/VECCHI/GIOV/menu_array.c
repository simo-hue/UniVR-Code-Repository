#include <stdio.h>
#define dim 5

void ordinaCrescente(int v[dim]);
void ordinaDerescente(int v[dim]);
void ordinaCrescente(int v[dim]);
int verificaCrescenza(int v[dim]);
int verificaDecrescenza(int v[dim]);
void stampaMenu();
void stampaVet(int v[dim]);

int main(int argc, char const *argv[])
{
    int v[dim] = {5, 2, 3, 4, 5};
    int scelta;
    stampaVet(v);
    do
    {
        stampaMenu();
        scanf("%d", &scelta);
        switch (scelta)
        {
        case 2:
            ordinaDerescente(v);
            stampaVet(v);
            break;
        case 3:
            ordinaCrescente(v);
            stampaVet(v);
            break;
        case 4:
            if(verificaCrescenza(v) == 1){
                printf("\nE' CRESCENTE\n");
            }else{
                printf("\nNON E' CRESCENTE\n");
            }
            stampaVet(v);
            break;
        case 5:
            if(verificaDecrescenza(v) == 1){
                printf("\nE' DECRESCENTE\n");
            }else{
                printf("\nNON E' DECRESCENTE\n");
            }
            stampaVet(v);
            break;
        default:
            break;
        }
    } while (scelta != 1);
    


    
    return 0;
}
// RESTITUISCE IL VETTORE INSERITO
void stampaVet(int v[dim]){
    printf("\n");
    for(int i = 0; i < dim; i++){
        printf("%3d", v[i]);
    }
    printf("\n");
}
// PIU' PICCOLO A DESTRA
void ordinaCrescente(int v[dim]){
    int ordinato = 1;
    do
    {
        ordinato = 1;
        for(int i = 0; i < dim-1; i++){
            if(v[i] > v[i+1]){
                int tmp;
                tmp = v[i];
                v[i] = v[i+1];
                v[i+1] = tmp;
                ordinato = 0;
            }
        }
    } while (ordinato != 1);    
}
// PIU' PICCOLO A SINISTRA
void ordinaDerescente(int v[dim]){
    int ordinato = 1;
    do
    {
        ordinato = 1;
        for(int i = 0; i < dim-1; i++){
            if(v[i] < v[i+1]){
                int tmp;
                tmp = v[i];
                v[i] = v[i+1];
                v[i+1] = tmp;
                ordinato = 0;
            }
        }
    } while (ordinato != 1);      
}
// E' STRETTAMENTE CRESCENTE?
int verificaCrescenza(int v[dim]){
    int s = 1;
    for(int i = 0; i < dim-1; i++){
        if(v[i] > v[i+1]){
            s = 0;
        }
    }
    return s;
}
// E' STRETTAMENTE DECRESCENTE?
int verificaDecrescenza(int v[dim]){
    int s = 1;
    for(int i = 0; i < dim-1; i++){
        if(v[i] < v[i+1]){
            s = 0;
        }
    }
    return s;
}
// PER FAR SCEGLIERE L'UTENTE
void stampaMenu(){
    printf("\n1) Per Uscire dal programma;\n2) Per Ordinare In Ordine Descrescente Il Vettore;\n3) Per Ordinare In Ordine Crescente Il Vettore;\n4) Per Verificare La Crescenza Del Vettore;\n5) Per Verificare La Decrescenza Del Vettore\n");
}



