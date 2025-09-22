#include<stdio.h>
#define DIM 10
// prototipi
int conta(int *, int);
void shift(int *,int,int);

int main(){
  int a[]={2,4,3,5,6,7,5,6,6,8};
  int b[]={1,3,5,7,9,1,3,5,7,9};
  int r;
  int i;

  r=conta(a,DIM);
  printf("Ci sono %d sequenze di valori pari nell'array\n", r);
  r=conta(b,DIM);
  printf("Ci sono %d sequenze di valori pari nell'array\n", r);
  shift(a,0,DIM);
  printf("\n Array dopo lo shift: ");
  for(i=0;i<DIM;i++)
	  printf("%3d",a[i]);
  shift(b,0,DIM);
  printf("\n Array dopo lo shift: ");
  for(i=0;i<DIM;i++)
	  printf("%3d",b[i]);

}

//conta le sequenze, anche di un solo elemento, di valori pari, -1 se non esistono
int conta(int *val,int dim){
  int dimMax = -1;
  // SCORRO IL PRIMO ARRAY:
  for(int i = 0; i < dim; i++){
    // SCORRO IL SOTTO ARRAY SE E' PARI:
    if(val[i] % 2 == 0){
      int dimTmp = 0;
      int index = i;
      int esci = 0;

      while (!esci && index < dim)
      {
        if(val[index] % 2 != 0){
          esci = 1;
        }else{
          dimTmp++;
        }
        index++;
      }
      if(dimTmp > dimMax){
        dimMax = dimTmp;
      }
    }
  }
  return dimMax;
}

/*
funzione RICORSIVA che sposta a destra di una posizione tutti gli elementi dell'array, l'ultimo diventa il primo
NON USARE ARRAY DI SUPPORTO
*/
void shift(int *a,int pos, int dim){
  int tmp;
	//caso base: sono all'ultimo elemento
	if(pos==dim-1)
		return;
	else{
    tmp = a[pos + 1];
    a[pos + 1] = a[0];
    a[0] = tmp;

		shift(a,pos+1,dim);
	}
}
/**
 *2 4 3 5 6 7 5 6 6 8 
 *4 2 3 5 6 7 5 6 6 8 
  3 2 4 5 6 7 5 6 6 8 
  5 2 4 3 6 7 5 6 6 8 
  6 2 4 3 5 7 5 6 6 8 
  7 2 4 3 5 6 5 6 6 8 
  5 2 4 3 5 6 7 6 6 8 
  6 2 4 3 5 6 7 5 6 8 
  6 2 4 3 5 6 7 5 6 8 
  8 2 4 3 5 6 7 5 6 6
*/