#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>


#define DIM 30

typedef struct dipendente {
    char matricola[5];
    char cognome[DIM];
    int eta;
    struct dipendente *next;
} Dipendenti;

addOnHead();
addOnTail();
addByPos();

delByPos();

Dipendenti * creaDipendente(char cogn[],int eta);
void showList(Dipendenti *head);
int contaNodi(Dipendenti *head);

int main(void){
    Dipendenti *head = NULL;
    
    srand(time(NULL));

    addOnHead("Rossi", 34);
    addOnHead("Bianchi", 18);
    addOnHead("Gialli", 69);

    showList(head);
    printf("Numero di nodi: %d\n", contaNodi(head));

    return 0;
}

Dipendenti * creaDipendente(char cogn[],int eta){
    Dipendenti *newDipendente = (Dipendenti *)malloc(sizeof(Dipendenti));
    if(newDipendente == NULL){
        printf("Errore nell'allocazione della memoria\n");
        exit(1);
    }
    strcpy(newDipendente->cognome, cogn);
    newDipendente->eta = eta;
    newDipendente->next = NULL;
    return newDipendente;
}

int contaNodi(Dipendenti *head){
    int count = 0;
    Dipendenti *current = head;
    
    while(current != NULL){
        count++;
        current = current->next;
    }
    return count;
}

Dipendenti * addOnHead(char cogn[], int eta){
    Dipendenti *newDipendente = creaDipendente(cogn, eta);
    newDipendente->next = head;
    head = newDipendente;
    return head;
}

addOnTail(char cogn[], int eta){
    Dipendenti *newDipendente = creaDipendente(cogn, eta);
    if(head == NULL){
        head = newDipendente;
        return head;
    }
    Dipendenti *current = head;
    while(current->next != NULL){
        current = current->next;
    }
    current->next = newDipendente;
    return head;
}