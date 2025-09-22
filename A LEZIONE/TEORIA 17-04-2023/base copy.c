#include <stdio.h>

int main(int argc, char const *argv[])
{
    FILE *f_a, *f_b, *f_c;
    int val_a, val_b;
    
    // Open input files in read mode
    f_a = fopen("file_a.txt", "r");
    f_b = fopen("file_b.txt", "r");
    
    // Check if both input files opened successfully
    if (f_a && f_b) {
        // Open output file in write mode
        f_c = fopen("file_c.txt", "w");
        
        // Check if output file opened successfully
        if (f_c) {
            // Read values from input files and compare them
            while (fscanf(f_a, "%d", &val_a) == 1 && fscanf(f_b, "%d", &val_b) == 1) {
                if (val_a > val_b) {
                    fprintf(f_c, "%d - ", val_a);
                } else {
                    fprintf(f_c, "%d - ", val_b);
                }
            }
            
            // If input file B reached the end first
            while (!feof(f_a) && fscanf(f_a, "%d", &val_a) == 1) {
                fprintf(f_c, "%d - ", val_a);
            }
            
            // If input file A reached the end first
            while (!feof(f_b) && fscanf(f_b, "%d", &val_b) == 1) {
                fprintf(f_c, "%d - ", val_b);
            }
            
            // Close output file
            fclose(f_c);
        } else {
            printf("ERRORE NEL FILE C\n\n");
        }
        
        // Close input files
        fclose(f_a);
        fclose(f_b);
    } else {
        // Print error message for the input file that failed to open
        if (!f_a) {
            printf("ERRORE NEL FILE A\n\n");
        }
        if (!f_b) {
            printf("ERRORE NEL FILE B\n\n");
        }
    }
    
    return 0;
}
