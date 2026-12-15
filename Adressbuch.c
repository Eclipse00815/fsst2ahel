#include <stdio.h>

// FERTIG
typedef struct {
    char *first_name[50];
    char *last_name[50];
    char *email[50];
} Contact;

// FERTIG
typedef enum {
    CREATE,
    LIST,
    FIND,
    UPDATE,
    DELETE,
    QUIT,
} Operation;

/*
Contact* create(char *first_name, char *last_name, char *email) {
  Contact *contact = malloc(sizeof(Contact));  
}

list() {

}

find() {

}

modify() {

}

delete() {

}
*/

Operation menu() {
    int correct;
    int answer;
    do {
        printf("======== USER MENU ========\n");
        printf("[1] Kontakt hinzufügen\n");
        printf("[2] Kontakt auswählen\n");
        printf("[3] Kontakt suchen\n");
        printf("[4] Kontakt aktualisieren\n");
        printf("[5] Kontakt löschen\n\n");
        printf("Was möchtest du tun? \n");
        scanf("%d", answer);

        if(answer >= 1 && correct <= 5) {
            correct = 1;
        }
        else if (answer < 1 || answer > 5) {
            !correct;
            printf("Diese Funktion existiert nicht.");
            break;
        }
    } while (!correct);
    return answer;
}

int main(int argc, char argv[]) 
{
    int run;
    run = menu();
}