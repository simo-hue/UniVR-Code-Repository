#include <stdio.h>

typedef struct data
    {
        int giorno;
        int mese;
        int anno;
    }data;

int giorniMaxMesi[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

int verificaData(data *d){
    int corretta = 0;
    if((*d).anno > 0 && (*d).giorno > 0 && (*d).mese > 0){ // Devono essere positivi
        if((*d).giorno <= giorniMaxMesi[(*d).mese - 1]){
            corretta = 1;
        }
    }
    return corretta;
}

void acquisisciDate(data *d){
    int giusta = 0;
    while(giusta == 0){
        printf("inserire una data ( xx/xx/xxxx ): ");
        scanf("%d/%d/%d", &(*d).giorno, &(*d).mese, &(*d).anno);
        giusta = verificaData(d);
    }
}

// 2 -> d2 più recente  1 -> d1 più recente  0 -> sono uguali
int trovaRecente(data d1, data d2){

    if(d1.anno < d2.anno){ // d2 è più recente
        return 2;
    }else if(d1.anno > d2.anno){ // d1 è più recente
        return 1;
    }else{ // sono uguali
        if(d1.mese < d2.mese){ // d2 è più recente
            return 2;
        }else if(d1.mese > d2.mese){ // d1 è più recente
            return 1;
        }else{ // sono uguali
        if(d1.giorno < d2.giorno){ // d2 è più recente
            return 2;
        }else if(d1.giorno > d2.giorno){ // d1 è più recente
            return 1;
        }else{
            return 0;
        }
    }
}
}

int main(int argc, char const *argv[])
{
    data d1, d2;
    data *p1, *p2;
    int dataRecente;

    p1 = &d1;
    p2 = &d2;

    // Acquisisco le struct
    acquisisciDate(p1);
    acquisisciDate(p2);
    
    // Stampo le date inserite da utente
        printf("PRIMA DATA: %d/%d/%d\n", d1.giorno, d1.mese, d1.anno);
        printf("SECONDA DATA: %d/%d/%d\n", d2.giorno, d2.mese, d2.anno);

    // Stampo la data più recente
    dataRecente = trovaRecente(d1, d2);
    switch (dataRecente)
    {
    case 0:
        printf("\nLe date sono uguali\n\n");
        break;
    case 1:
        printf("\nLe prima Data è la pià recente\n\n");
        break;
    case 2:
        printf("\nLe seconda Data è la pià recente\n\n");
        break;
    
    default:
        break;
    }
    return 0;
}
