#include <stdio.h>

int calcolaMinimo(FILE *f_pointer, int elementi){
    int minimo;
    fscanf(f_pointer, "%d", &minimo);

    while(!feof(f_pointer)){
        int tmp;
        fscanf(f_pointer, "%d", &tmp);
        if(tmp < minimo){
            minimo = tmp;
        }
    }
    return minimo;
}

int main(int argc, char const *argv[])
{
    int dim, min, inserimenti = 0, n;

    FILE *fid_inputs, *fid_output;

    fid_inputs = fopen("input.txt", "r");
    if(fid_inputs){
        min = calcolaMinimo(fid_inputs, dim * dim);
        fid_output = fopen("result.txt", "w");
        
        if(fid_output){
            printf("\nInserire dimensione della matrice: ");
            scanf("%d", &dim);

            while (inserimenti <= dim * dim)
            {
                fscanf(fid_inputs, "%d", &n);
                inserimenti++;
                if(inserimenti % dim == 0){
                    printf("%4d\n", n);
                    inserimenti = 0;
                }else{
                    printf("%4d", n);
                }
            }
            

            fprintf(fid_output, "Il numero minimo è %d", min);
        }else{
            printf("Errore nel scrivere il risultato su file\n\n");
        }
    }else{
            printf("Errore nell'aprire file degli input\n\n");
    }
    
    /* code */
    return 0;
}
