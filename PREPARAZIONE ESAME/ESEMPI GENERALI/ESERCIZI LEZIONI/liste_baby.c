#include <stdio.h>
#include <stdlib.h>

typedef struct list {
  char head;
  struct list *tail;
} list;

list * aggiungi_testa(list *tmp, char c){
  list *nuovo = (list *)malloc(sizeof(list));

  nuovo->head = c;
  nuovo->tail = tmp;
  tmp = nuovo;

  return tmp;
}

// che restituisce una lista contenente i caratteri di s, nello stesso ordine
struct list *construct_list_from_string(const char *s){
  list *head = (list *)malloc(sizeof(list));
  int index = 0;

  // TROVO LA DIMENSIONE DELLA LISTA
  while (*(s + index))
  {
    index++;
  }

  // PARTO DALL'ULTIMA POSIZIONE PER AGGIUNGERE IN TESTA:
  for(int i = index - 1; i >= 0; i--){
    head = aggiungi_testa(head, *(s + i));
  }
  return head;
}

// che stampa a video la lista l di caratteri;
void print_list(list *l){
  while (l)
  {
    printf("%c ", l->head);
    l = l->tail;
  }
  
}

//che riceve una lista di caratteri this, con al massimo due caratteri uguali di seguito,
// e restituisce una lista di caratteri fatta dalle doppie contenute in this. 
// In altri termini, nel risultato ci sono solo i caratteri che sono uguali al precedente o al successivo
struct list *doppie(list *this){
   list *prec, *succ, *head;

   head = this;
   
   if(this){
    while (this->tail->tail)
    {
      if(this->head != this->tail->head){ // SE SONO DIVERSI
        head = this->tail->tail;
        this = head;
      }
      this = this->tail;
    }
   }else{
      return NULL;
   }
   return head;
}

int main(int argc, char const *argv[])
{
  list *lista = NULL;
  
  char parola[100] = "cammino";

  lista = construct_list_from_string(parola);

  print_list(lista);

  doppie(lista);
  
  printf("\n");

  print_list(lista);

  return 0;
}
