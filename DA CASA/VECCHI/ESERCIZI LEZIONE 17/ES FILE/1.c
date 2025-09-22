#include <stdio.h>

int main(int argc, char const *argv[])
{
    // DICHIARO LE VARIABILI CHE MI SERVONO:
    FILE *fid_a, *fid_b, *fid_c;
    int numero_a, numero_b;

    // PROVO AD APRIRE IL FILE A:
    fid_a = fopen("a.txt", "r");
    if (fid_a)
    { // FILE A SI E' APERTO CORRETTAMENTE:
        // PROVO AD APRIRE IL FILE B:
        fid_b = fopen("b.txt", "r");

        if (fid_b)
        { // FILE B SI E' APERTO CORRETTAMENTE:
            // PROVO AD APRIRE IL FILE C:
            fid_c = fopen("c.txt", "w");

            // MI SALVO I 2 NUMERI DEI 2 FILE PER POI CONFRONTARLI:

            if (fid_c)
            {
                fscanf(fid_a, "%d", &numero_a);
                fscanf(fid_b, "%d", &numero_b);
                while ((!feof(fid_a) || !feof(fid_b)))
                { // FINO A CHE UNO DEI 2 FILE FINISCE:

                    // FACCIO ORA IL CONTROLLO:
                    if (numero_a > numero_b)
                    { // NUMERO A MAGGIORE DI B
                        fprintf(fid_c, " %d ", numero_b);
                        fscanf(fid_b, "%d", &numero_b);
                    }
                    else if (numero_a < numero_b)
                    { // NUMERO B MAGGIORE DI A
                        fprintf(fid_c, " %d ", numero_a);
                        fscanf(fid_a, "%d", &numero_a);
                    }
                    else
                    {
                        fprintf(fid_c, " %d %d ", numero_a, numero_b);
                        fscanf(fid_a, "%d", &numero_a);
                        fscanf(fid_b, "%d", &numero_b);
                    }
                }
                    if (numero_a<numero_b)
                    {
                    fprintf(fid_c, " %d ", numero_a);
                    fprintf(fid_c, " %d ", numero_b);
                    }
                    else
                    {
                    fprintf(fid_c, " %d ", numero_b);
                    fprintf(fid_c, " %d ", numero_a);
                    }
                    
                // NEL CASO FOSSE FINITO IL FILE A:
                if (feof(fid_a))
                {
                    while (!feof(fid_b))
                    {

                        fscanf(fid_b, "%d", &numero_b);
                        fprintf(fid_c, " %d ", numero_b);
                    }
                }

                // NEL CASO FOSSE FINITO IL FILE B:
                else if (feof(fid_b))
                {

                    while (!feof(fid_a))
                    {
                        fprintf(fid_c, " %d ", numero_a);
                        fscanf(fid_a, "%d", &numero_a);
                    }
                }
            }
            else
            {
                // FILE C NON SI E' APERTO CORRETTAMENTE:
                printf("\nPROBLEMI CON APERTURA FILE C\n\n");
            }
        }
        else
        { // FILE B NON SI E' APERTO CORRETTAMENTE:
            printf("\nPROBLEMI CON APERTURA FILE B\n\n");
        }
    }
    else
    { // FILE A NON SI E' APERTO CORRETTAMENTE:
        printf("\nPROBLEMI CON APERTURA FILE A\n\n");
    }

    // CHIUDO TUTTI I FILE APERTI:
    fclose(fid_a);
    fclose(fid_b);
    fclose(fid_c);

    /* code */
    return 0;
}