#include <stdio.h>
#include "potenze.h"

int main(void){
    char scelta;
    int valore, risultato;
    while(1){
        printf("Seleziona il tipo di operazione che desideri esegurire:\n");
        printf("Q. Quadrato\nC. Cubo\nE. Esci\n");
        scanf(" %c", &scelta);
        if(scelta == 'Q' || scelta == 'q'){
            printf("Inserisci il numero di cui vuoi sapere il quadrato:\n");
            scanf(" %d", &valore);
            risultato = quadrato(valore);
            printf("%d ^ 2 = %d\n", valore, risultato);
        }
        if(scelta == 'C' || scelta == 'c'){
            printf("Inserisci il numero di cui vuoi sapere il cubo:\n");
            scanf(" %d", &valore);
            risultato = cubo(valore);
            printf("%d ^ 3 = %d\n", valore, risultato);
        }
        if(scelta == 'E' || scelta == 'e'){
            return 0;
        }
        if(scelta != 'Q' && scelta != 'q' && scelta != 'C' && scelta != 'c'){
            printf("\nOperazione non riconosciuta\n\n");
        }
    }
}