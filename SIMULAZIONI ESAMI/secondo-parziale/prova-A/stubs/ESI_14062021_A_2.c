#include <stdio.h>
#include <stdlib.h>

struct mychar_t {
    char ch;
    struct mychar_t *next;
};

struct mychar_t *create_list(const char *s);
struct mychar_t *create_mychar(char ch);
void print_list(struct mychar_t *head, char sep);

/**
 * Entry point del programma.
 * Non gestire la deallocazione della memoria.
 * Output:
 * H*e*l*l*o
 */
int main() {
    struct mychar_t *head = create_list("Hello");
    print_list(head, '*');
    return 0;
}

/**
 * Crea e ritorna un nuovo nodo mychar_t.
 */
struct mychar_t *create_mychar(char ch) {
    struct mychar_t *tmp = (struct mychar_t *) malloc(sizeof(struct mychar_t));

    tmp->ch = ch;
    tmp->next = NULL;

    return tmp;
}

/**
 * Crea una lista di nodi mychar_t e ritorna il puntatore al primo di essi.
 */
struct mychar_t *create_list(const char *s) {
    struct mychar_t head = NULL;
    
}

/**
 * Stampa i nodi della lista utilizzando sep come separatore.
 * Quindi, dopo l'ultimo nodo mychar_t non va posto sep.
 */
void print_list(struct mychar_t *head, char sep) {
    while (head)
    {
        if(head->next){
            printf("%c%c", head->ch, sep);
        }else{
            printf("%c\n", head->ch);
        }
        head = head->next;
    }
    
}
