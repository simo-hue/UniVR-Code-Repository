#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct node{
    int età;
    int sesso;
    struct node * succ;
}node;

void stampa_vet(int *arr, int dim){
    for(int i = 0; i <dim; i++){
        printf("%d ", arr[i]);
    }
}

int *sort(int *v, int dim){
    for(int i = 0; i < dim; i++){
        for(int j = i + 1; j < dim; j++){
            if(v[i] > v[j]){
                int tmp = v[j];
                v[j] = v[i];
                v[i] = tmp;
            }
        }
    }
    return v;
}

int *popola(int *vettore, int valore, int dimensione){
    if(dimensione == 1){
        vettore = (int *) malloc(sizeof(int));
    }else{
        vettore = realloc(vettore, sizeof(int));
    }
    
    vettore[dimensione -1] = valore;

    sort(vettore, dimensione);

    return vettore;
}

void stampa(node *head, int condizione){
    int *arr, dim = 0;

    if(condizione == 0){ // STAMPO TUTTO:
            
        while (head)
        {
            if(head->succ){
                printf("%d %d-> ", head->età, head->sesso);
            }else{
                printf("%d %d\n", head->età, head->sesso);
            }
            head = head->succ;
        }
    }else if(condizione == 1){ // STAMPO SOLO GLI ADOLESCENTI:
        while (head)
        {
            if(head->età < 20){
                arr = popola(arr, head->età, dim + 1);
            }
            head = head->succ;
        }
        stampa_vet(arr, dim);

    }else if(condizione == 2){ // SOLO LE DONNE:
        while (head)
        {
            if(head->sesso == 2){
                arr = popola(arr, head->età, dim + 1);
            }
            head = head->succ;
        }
        stampa_vet(arr, dim);

    }else{ // SOLO UOMINI:
        while (head)
        {
            if(head->sesso == 1){
                arr = popola(arr, head->età, dim + 1);
            }
            head = head->succ;
        }
        stampa_vet(arr, dim);
    }
}

void stampa_back_up(node *head, int condizione){
    int *arr;

    if(condizione == 0){ // STAMPO TUTTO:
            
        while (head)
        {
            if(head->succ){
                printf("%d %d-> ", head->età, head->sesso);
            }else{
                printf("%d %d\n", head->età, head->sesso);
            }
            head = head->succ;
        }
    }else if(condizione == 1){ // STAMPO SOLO GLI ADOLESCENTI:
        while (head)
        {
            if(head->età < 20){
                printf("%d ", head->età);
            }
            head = head->succ;
        }
    }else if(condizione == 2){ // SOLO LE DONNE:
        while (head)
        {
            if(head->sesso == 2){
                printf("%d ", head->età);
            }
            head = head->succ;
        }
    }else{ // SOLO UOMINI:
        while (head)
        {
            if(head->sesso == 1){
                printf("%d ", head->età);
            }
            head = head->succ;
        }
    }
    
}

node * aggiungi_testa(node *head, int età, int genere){
    node *tmp = (node *) malloc(sizeof(node));

    tmp->età = età;
    tmp->sesso = genere;
    tmp->succ = head;
    head = tmp;

    return head;
}

int main(int argc, char const *argv[])
{
    node *numero = NULL;
    int eta, gnr, cond;

    printf("INSERISCI UN ETA': ");
    scanf("%d", &eta);
    printf("INSERISCI UN GENERE: ");
    scanf("%d", &gnr);

    while (eta != -1)
    {
        numero = aggiungi_testa(numero, eta, gnr);

        printf("INSERISCI UN ETA': ");
        scanf("%d", &eta);
        printf("INSERISCI UN ETA': ");
        scanf("%d", &gnr);
    }
    
    cond = 0;
    stampa(numero, cond);
    printf("\nadolescenti: ");
    cond = 1;
    stampa(numero, cond);
    printf("\ndonne: ");
    cond = 2;
    stampa(numero, cond);
    printf("\nuomini: ");
    cond = 3;
    stampa(numero, cond);
    printf("\n");
    
    return 0;
}
