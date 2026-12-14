#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define DIM 100

void visualizzaMenu();
int verificaPalindroma(char* str);

int main(void)
{
    int* scelta;
    scelta = (int*) malloc(sizeof(int));

    char* str;

    do
    {
        visualizzaMenu();
        printf("\nScelta --> ");
        scanf("%d", scelta);

        system("@cls||clear");
        fflush(stdin);
        switch(*scelta)
        {
            case 1:
                str = (char*) malloc(sizeof(char) * DIM);
                printf("Inserisci la stringa: ");
                gets(str);
                str = realloc(str, sizeof(char) * (strlen(str) + 1));

                if (verificaPalindroma(str) == 1)
                    printf("La stringa %s e' plaindroma", str);
                else
                    printf("La stringa %s NON e' plaindroma", str);
                break;
            case 2:
                break;
            case 3:
                break;
            case 4:
                break;
            case 5:
                break;
            case 6:
                //date due stringhe, concatenarle e stampare il risultato
                str1 = (char*) malloc(sizeof(char) * DIM);
                str2 = (char*) malloc(sizeof(char) * DIM);
                if(str1 == NULL || str2 == NULL)
                {
                    printf("Errore nell'allocazione della memoria");
                    free(str1);
                    free(str2);
                }else
                {
                    printf("Stringa 1:");
                    gets(str1);
                    printf("Stringa 2:");
                    gets(str2);
                    str1 = realloc(str1, sizeof(char) * (strlen(str1) + 1));
                    str2 = realloc(str2, sizeof(char) * (strlen(str2) + 1));
                    str1 = strcat(str1, str2);
                    printf("La stringa concatenata è %s", str1);
                    free(str1);
                    free(str2);
                }
                break;
            case 0:
                printf("Chiusura del programma...");
                break;
            case 7:
                // Inverti una stringa
                printf("Inserisci la stringa: ");
                str = (char*) malloc(sizeof(char) * DIM);
                gets(str);
                invertiUnaStringa(str);
                break;
            case 8:
                dimStr = (int*) malloc(sizeof(int));
                printf("inserisci dimensione stringa: ");
                scanf("%d", dimStr);
                str = (char*) malloc(sizeof(char) * (*dimStr + 1));

                *(str + strlen(str)) = '\0';

                printf("Stringa finale: %s\n", str);
                generaStringaCasuale(str, *dimStr, 'a', 'z');
                break;
            default:
                printf("Opzione non disponibile");
                break;
        }
    } while(*scelta != 0);
    free(scelta);

    return 0;
}

void generaStringaCasuale(char* str, int *dim,char min,char max)
{
    int i = 0;
    i = (int*) malloc(sizeof(int));
    for(i = 0; i < *dim; i++)
    {
        *(str + i) = rand() % (max - min + 1) + min;
    }
    *(str + *dim) = '\0';
}

void invertiUnaStringa(char* str)
{
    char *inizio;
    char *fine;
    char *temp = (char*) malloc(sizeof(char));

    inizio = str;
    fine = str + strlen(str) - 1;

    while (inizio < fine)
    {
        *temp = *inizio;
        *inizio = *fine;
        *fine = *temp;

        inizio++;
        fine--;
    }
    printf("La stringa invertita e': %s", str);
    free(temp);
}

void visualizzaMenu()
{
    printf("\nESERCITAZIONE PUNTATORI\n");
    printf("1. Verifica se una stringa e' palindroma\n");
    printf("2. Inverti una stringa\n");
    printf("3. Conta vocali e consonanti di una stringa\n");
    printf("4. Cerca un valore in un vettore\n");
    printf("5. Calcola minimo, massimo e media di un vettore\n");
    printf("6. Concatena due stringhe\n");
    printf("7. Inverti una stringa\n");
    printf("0. Esci\n");
}

int verificaPalindroma(char* str)
{
    char* inizio;
    char* fine;
    inizio = str;
    fine = str + strlen(str) - 1;
    while (inizio < fine && *inizio == *fine)
    {
        inizio++;
        fine--;   
    }
    if(*inizio == *fine)
    {
        return 1;
    }
    return 0;
}

void concatenaStringhe(char* str1, char* str2)
{
    char *inizio;

    for(;*str2 != '\0'; str2++, inizio++)
    {
        *inizio = *str2;
    }
    *inizio = '\0';
}