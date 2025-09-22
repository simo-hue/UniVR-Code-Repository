#include <stdio.h>
#define dim_nome 51

FILE *fid;

void inserisciCartolina(int inserimenti){
    fid = fopen("cartoline.txt", "a");
    char inseri[dim_nome];
    printf("\n\n\n\n\nINSERIMENTO CARTOLINA:\n\n");
    fprintf(fid, "\nCARTOLINA N°%d:\n", inserimenti + 1);
    printf("NOME MITTENTE: ");
    scanf("%s", inseri);
    fprintf(fid, "NOME MITTENTE: %s\n", inseri);
    printf("NOME DESTINATARIO: ");
    scanf("%s", inseri);
    fprintf(fid, "NOME DESTINATARIO: %s\n", inseri);
    printf("NOME DEL LUOGO DI INVIO: ");
    scanf("%s", inseri);
    fprintf(fid, "LOCALITA' D'INVIO: %s\n", inseri);

    fclose(fid);
}

void visualizzaFile(){
    char riga[100];
    printf("\n\n\n\n\nCONTENUTO DEL FILE:\n\n");
    fid = fopen("cartoline.txt", "r");

    if(fid){
        while (!feof(fid))
        {
            fgets(riga, 100, fid);

            printf("%s", riga);
        }
    }

    fclose(fid);
}

int main(int argc, char const *argv[])
{
    int scelta, inserimenti = 0;

    while(scelta != 'e'){
        printf("\n1). per inserire cartolina;\n2). Per visualizzare\n3). per uscire\n");
        scanf("%d", &scelta);

        switch (scelta)
        {
        case 1:
            inserisciCartolina(inserimenti);
            inserimenti++;
            break;
        case 2:
            visualizzaFile();
            break;
        case 3:
            return 0;
            break;
        default:
            break;
        }
    }
    /* code */
    return 0;
}
