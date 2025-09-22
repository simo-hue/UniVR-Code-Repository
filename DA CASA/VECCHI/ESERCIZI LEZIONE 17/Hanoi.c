/*Considerare il problema della torre di Hanoi. Dati tre perni ed n dischi di dimensione crescente,
assumere che la situazione iniziale sia che tutti i dischi sono posizionati sul perno 1 e ciascun disco poggia sempre su un disco piu’ grande. Obiettivo: spostare tutti i dischi sul perno 2 usando il perno 3 come appoggio rispettando le seguenti regole:

1. tutti i dischi (tranne quello spostato) debbono essere posizionati su uno dei tre perni;
2. si puo’ spostare un solo disco alla volta, dalla cima di una torre ad un altro perno;
3. un disco non puo’ mai poggiare su un disco piu’ piccolo.

Partire dal codice Casa-ES06-Hanoi.c ed implementare le funzioni richieste in modo da stampare a schermo una sequenza di mosse che risolva il problema della torre di Hanoi tramote un approccio ricorsivo ed il numero di attivazioni delle funzioni ricorsive. 
*/

#include<stdio.h>

void muovi_un_disco(int sorg, int dest) {
	printf("muovi un disco da %d a %d\n",sorg,dest);
}

void muovi(int n_dischi, int sorg, int dest, int aux, int* n_att){
	
	// muovo il disco più piccolo:
	muovi_un_disco(1, 2);
	(*n_att)++;

	// muovo tutti i dischi fino al disco più grande:
	for(int i = 1; i < n_dischi - 1; i++){
		(*n_att)++;
		muovi_un_disco(1, 3);
	}

	// muovo il disco più piccolo:
	muovi_un_disco(2, 3);
	(*n_att)++;

	// muovo il disco più grande:
	muovi_un_disco(1, 3);
	(*n_att)++;

	// muovo il disco più piccolo:
	muovi_un_disco(2, 3);
	(*n_att)++;
	
	// muovo i dischi più piccoli sopra a quello più grande:
	for(int i = n_dischi - 1; i > 0; i--){
		(*n_att)++;
		muovi_un_disco(3, 2);
	}
}


int main(){
	int n_dischi;
	int n_att_hanoi=0;

	printf("Torre di Hanoi \n");
	printf("Inserisci il numero di dischi \n");
	scanf("%d",&n_dischi);

	printf("Sequenza di mosse per risolvere una torre di hanoi di %d dischi \n",n_dischi);
	muovi(n_dischi,1,2,3,&n_att_hanoi);

	printf("problema risolto in %d mosse \n",n_att_hanoi);
}
