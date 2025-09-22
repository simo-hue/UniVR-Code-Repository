#include <stdlib.h>
#include <stdio.h>

#define string_start 0
#define string_end -1

typedef struct node_t
{
    char data;
    struct node_t *next;
}node_t;

// libera la memoria della struttura
void free_string(node_t *);

//prende i caratteri dell'array di caratteri e fa una struttura collegata di essi
node_t * make_string(char *);

// primo int è la partenza del primo carattere che stampo e l'altro invece la fine ( se -1 stampa fino a che non arrivi a NULL )
void print_string(node_t *, int, int);

int main(int argc, char const *argv[])
{
    // FACCIO PRIMO TEST:
    node_t *s1 = make_string("Hello!World!");
    
    print_string(s1, string_start, string_end);
    
    printf("\n");
    
    print_string(s1, 6, string_end);

    printf("\n");

    // FACCIO SECONDO TEST:
    node_t * s2 = make_string("");

    print_string(s2, string_start, string_end);
    
    printf("\n");

    printf("\n");

    free_string(s1);
    free_string(s2);

    return 0;
}

void print_string(node_t *head, int start, int end){
    int count = 0; // posizione di un carattere nella stringa

    while(head){
        if(end == -1 && count >= start){ // se voglio stamparla fino in fondo da un punto di start
            printf("%c", head->data);
        }else if(count <= end && count >= start){ // se voglio stamparla fino in fondo da un punto di start
            printf("%c", head->data);
        }
        count++;
        head = head->next;
    }
}

node_t * make_string(char *s){
    node_t * head = NULL; // testa della lista che creeremo
    node_t * current; // elemento corrente
    node_t * prev; // elemento precedente a current

    // CREO UN NODO PER OGNI CARATTERE:
    while(*(s) != '\0'){ // non serve i perchè aggiornerò poi io s
        current = (node_t *) malloc(sizeof(node_t)); // alloco del posto

        if(current){
            current->data = *(s); // salvo il carattere
            current->next = NULL; // non deve puntare a nulla ( all'inizio )

            if(head == NULL){ // allora current sarà il mio primo elemento
                head = current; // punta ora a current
            }else{ // allora current sarà il prossimo elemento e quello prima lo salvo in prev
                prev->next = current;
            }
        }
        prev = current;

        // devo portare avanti il puntatore della mia stringa
        s++;
    }

    return head; // al primo elemento
}

void free_string(node_t *stringa){
    if(stringa){
        node_t * tmp = stringa;

        while(stringa){
            stringa = stringa->next;
            free(tmp);
            tmp = stringa;
        }
    }
}