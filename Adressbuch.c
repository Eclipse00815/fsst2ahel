#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// FERTIG
typedef struct {
    char *first_name[50];
    char *last_name[50];
    char *email[50];
} Contact;

Contact* find(Contact** contacts, char*email) {
    for (int i = 0; contacts[i]; i++) {
        if (strcmp(contacts[i]->email, email) == 0) {
            return contacts[i];
        }
    }
    return NULL;
}

// FERTIG
typedef enum {
    CREATE,
    LIST,
    FIND,
    UPDATE,
    DELETE,
    QUIT,
} Operations;

void print(Contact *c) {
    printf("%c %c %c \n");
}

void menu() {
    printf("======== USER MENU ========\n\n");
    printf("[1] Kontakt hinzufuegen\n");
    printf("[2] Alle Kontakte anzeigen\n");
    printf("[3] Kontakt suchen\n");
    printf("[4] Kontakt aktualisieren\n");
    printf("[5] Kontakt loeschen\n");
    printf("[6] Beenden\n\n");
    printf("Was moechtest du tun? \n");
}

Operations cli() {
    menu();
    char answer;
    for (scanf(" %c", &answer);; scanf(" %c", &answer)) {
        if (answer < '1' || answer > '6') {
            printf("Invalid.\n\n");
            menu();
            continue;
        }
        return (Operations)(answer - '1');
    }
}


Contact* add(char* email, char* first_name, char* last_name) {
    Contact *c = malloc(sizeof(Contact));
    strcpy(c->email, email);
    strcpy(c->first_name, first_name);
    strcpy(c->last_name, last_name);
    return 0;
}

/*
list() {

}

update() {

}

delete() {

}
*/

int main() {
    Contact **contacts = calloc(100, sizeof(Contact*));
    char email[50], first_name[50], last_name[50];
    Operations op;
    Contact *c;
    int i;
}