#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

void visualizzaMenu(char *sc);
void caricaArrayInt(int *vett, int *dim, int min, int max);
void stampaArrayInt(int *vett, int *dim);
void caricaMultipli(int *vett, int *dim, int *x);
void caricaArrayChar(char *vett, int *dim, char min, char max);
void stampaArrayChar(char *vett, int *dim);
void gnomeSort(char *v, int *n);
int *contaVocali(char *str);

int main(void)
{
    char *scelta;
    // Es1
    int *pV;
    int *dim;
    int *x;
    // Es2
    char *pC;
    // Es3
    int *vocali;

    srand(time(NULL));
    scelta = (char *)malloc(sizeof(char));

    do
    {
        visualizzaMenu(scelta);
        system("@cls||clear");
        fflush(stdin);

        switch (*scelta)
        {
        case 'a':
        case 'A':
            /*
            Dopo aver allocato dinamicamente un array di interi, la cui dimensione è chiesta
            in input,
            caricare il contenuto con valori casuali generati tra -100 e 100.
            Sviluppare una procedura void caricaMultipli passando come parametro l’array,
            la sua lunghezza ed un valore intero X (riferimento multipli).
            Il sottoprogramma dovrà caricare e stampare un secondo array che conterrà
            soltanto i multipli di X. OTTIMIZZARE L’OCCUPAZIONE IN MEMORIA
            */
            dim = (int *)malloc(sizeof(int));
            do
            {
                printf("Dimensione array > ");
                scanf("%d", dim);
            } while (*dim < 1);
            pV = (int *)malloc(sizeof(int) * (*dim));
            x = (int *)malloc(sizeof(int));

            caricaArrayInt(pV, dim, -100, 100);
            stampaArrayInt(pV, dim);
            printf("Inserisci il valore x > ");
            scanf("%d", x);
            caricaMultipli(pV, dim, x);

            free(dim);
            free(pV);
            free(x);
            break;
        case 'b':
        case 'B':
            /*
            Dopo aver allocato dinamicamente un array di char, la cui dimensione è
            chiesta in input, caricare il contenuto con valori casuali generati tra ‘a’ e ‘z’.
            Sviluppare una procedura void gnomeSort passando come parametro
            l’array e la sua lunghezza che si occupi di ordinare il contenuto del vettore.
            Applicare l’algoritmo di ordinamento (non è consentito l’utilizzo di indici)
            e visualizzare il risultato.
            */
            dim = (int *)malloc(sizeof(int));
            do
            {
                printf("Dimensione array > ");
                scanf("%d", dim);
            } while (*dim < 1);
            pC = (char *)malloc(sizeof(char) * (*dim));
            caricaArrayChar(pC, dim, 'a', 'z');
            stampaArrayChar(pC, dim);
            gnomeSort(pC, dim);
            printf("Array ordinato:\n");
            stampaArrayChar(pC, dim);
            free(dim);
            free(pC);
            break;
        case 'c':
        case 'C':
            /*
            Dopo aver allocato dinamicamente un array di char chiedere in input una stringa e salvarla.
            Sviluppare una procedura int * contaVocali, passando come parametro la stringa il cui
            spazio di allocazione è già stato ottimizzato, cui scopo è quello di restituire al main il totale
            delle vocali presenti all’interno della porzione di stringa racchiusa tra *
            Stampare infine il risultato “Il totale delle vocali presenti nella sotto stringa è ...”
            ES : “ Ciao 4 *INF questa e’ la prima verifica* di sistemi e reti ”
             “Il totale delle vocali presenti nella sotto stringa è: 12“
            */
            pC = (char *)malloc(sizeof(char) * 1000);
            printf("Stringa > ");
            gets(pC);
            pC = (char *)realloc(pC, sizeof(char) * (strlen(pC) + 1));
            vocali = contaVocali(pC);
            printf("Il totale delle vocali presenti nella sotto stringa e' %d\n", *vocali);
            free(vocali);
            free(pC);
            break;
        }
        getchar();
    } while (*scelta != 'q');
    free(scelta);
    printf("Arrivederci...\n");
    return 0;
}

void visualizzaMenu(char *sc)
{
    printf("=== SIMULAZIONE VERIFICA ===\n");
    printf("a. Svolgi es 1\n");
    printf("b. Svolgi es 2\n");
    printf("c. Svolgi es 3\n");
    printf("q. Termina\n");
    printf("Scelta > ");
    scanf("%c", sc);
}

void caricaArrayInt(int *vett, int *dim, int min, int max)
{
    int *i = (int *)calloc(1, sizeof(int));
    for (; *i < *dim; (*i)++)
    {
        *(vett + *i) = min + (rand() % (max - min + 1));
    }
    free(i);
}

void stampaArrayInt(int *vett, int *dim)
{
    int *i = (int *)calloc(1, sizeof(int));
    for (; *i < *dim; (*i)++)
    {
        printf("%d ", *(vett + *i));
    }
    printf("\n");
    free(i);
}

void caricaMultipli(int *vett, int *dim, int *x)
{
    int *cont = (int *)calloc(1, sizeof(int));
    int *multipli = (int *)malloc(sizeof(int) * (*dim));

    int *i = (int *)calloc(1, sizeof(int));
    for (; *i < *dim; (*i)++)
    {
        if (*(vett + *i) % *x == 0)
        {
            *(multipli + *cont) = *(vett + *i);
            (*cont)++;
        }
    }

    multipli = (int *)realloc(multipli, sizeof(int) * (*cont));

    printf("I multipli di %d sono: \n", *x);
    stampaArrayInt(multipli, cont);

    free(i);
    free(cont);
    free(multipli);
}

void caricaArrayChar(char *vett, int *dim, char min, char max)
{
    int *i = (int *)calloc(1, sizeof(int));
    for (; *i < *dim; (*i)++)
    {
        *(vett + *i) = min + (rand() % (max - min + 1));
    }
    free(i);
}

void stampaArrayInt(char *vett, int *dim)
{
    int *i = (int *)calloc(1, sizeof(int));
    for (; *i < *dim; (*i)++)
    {
        printf("%c ", *(vett + *i));
    }
    printf("\n");
    free(i);
}

void gnomeSort(char *v, int *n)
{
    int *index = (int *)calloc(1, sizeof(int));
    char *tmp;
    while (*index < *n)
    {
        if (*index == 0)
        {
            (*index)++;
        }
        if (*(v + *index) >= *(v + (*index - 1)))
        {
            (*index)++;
        }
        else
        {
            tmp = (char *)malloc(sizeof(char));

            *tmp = *(v + *index);
            *(v + *index) = *(v + (*index - 1));
            *(v + (*index - 1)) = *tmp;
            (*index)--;

            free(tmp);
        }
    }
    free(index);
}

int *contaVocali(char *str)
{
    int *ast = (int *)calloc(1, sizeof(int));
    int *cont = (int *)calloc(1, sizeof(int));

    while (*str != '\0' && *str != '*')
    {
        str++;
    }

    if (*str == '*')
    {
        str++;
    }

    while (*str != '\0' && *str != '*')
    {
        if (*str == 'a' || *str == 'e' || *str == 'i' ||
            *str == 'o' || *str == 'u' ||
            *str == 'A' || *str == 'E' || *str == 'I' ||
            *str == 'O' || *str == 'U')
        {
            (*cont)++;
        }

        str++;
    }

    free(ast);
    return cont;
}