#include <stdio.h>
#define len 2

float average(float ve[len]);

int main(int argc, char const *argv[])
{
    float avg1, avg2;
    float v[len];
    float v2[len];
    printf("Popola il primo vettore: \n");
    for(int i = 0; i < len; i++){
        do
        {
            scanf("%f", &v[i]);
        } while (v[i] < 0);
        
    }
    printf("Popola il secondo vettore:\n ");
    for(int i = 0; i < len; i++){
        do
        {
            scanf("%f", &v2[i]);
        } while (v[i] < 0);
        
    }
    avg1 = average(v);
    avg2 = average(v2);
    printf("la media dei due vettori è pari a %3.2f", (avg1+avg2)/2);
    printf("\n");
    for(int i = 0; i < len; i++){
        printf("%2.f", v[i]);
    }
    printf("\n");
    for(int i = 0; i < len; i++){
        printf("%2.f", v2[i]);
    }

    
    
    /* code */
    return 0;
}
float average(float ve[len]){
    float sum = 0;
    for(int i = 0; i < len; i++){
        sum += ve[i];
    }
    return sum / len;
}