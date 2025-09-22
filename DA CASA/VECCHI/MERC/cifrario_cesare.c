#include <stdio.h>
#include <string.h>
#define N 100

int main(){
	int chiave, check;
    char msg[N], msg_criptato[N];

    printf("Inserisci il messaggio da cifrare: ");
    scanf("%s", msg);

    check = 0;
	while(check == 0){
        for(int i=0; i < strlen(msg); i++){
            if((msg[i]>='a' && msg[i]<='z') || (msg[i]>='A' && msg[i]<='Z'))
            check = 1;
            else{
                check = 0;
                printf("Errore! Puoi inserire solo lettere!\n");
                printf("Riprova: ");
                scanf("%s", msg);
            }
        }
    }
    
    printf("Chiave da utilizzare: ");
    scanf("%d", &chiave);
    
    
    for(int i=0; i<strlen(msg); i++){
        if(msg[i] >= 'a' && msg[i] <= 'z'){
            msg_criptato[i] = ((msg[i] - 'a' + chiave) % 26) + 'a';
        } else if(msg[i] >= 'A' && msg[i] <= 'Z'){
            msg_criptato[i] = ((msg[i] - 'A' + chiave) % 26) + 'A';
        } else {
            printf("Errore!\n");
        }
    }
    
    printf("Messaggio in chiaro: %s\n", msg);
    printf("Messaggio criptato: %s\n", msg_criptato);

	return 0;
}
