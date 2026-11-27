#include <stdio.h>
#include <stdlib.h>

int strlen(char *word) {
    int sz = 0;
    for(; word[sz] != '\0'; sz++)
        ;
    return sz;
}
// Scope = Gültigkeitsbereich:
void dump(char *word) {                             // Variable "word" wird in der Funktion erstellt...
    for (int i = 0; word[i] != '\0'; i++)         
        printf("%c ", word[i]);                     // Leerzeichen nach %c --> Programm gibt nach jedem Buchstaben ein Leerzeichen aus

    /*
    for (int i = 0; i < strlen(word); i++)          // Wort hat 100 Buchstaben: 100 Durchläufe pro Buchstabe --> 10.000 Durchläufe
        printf("%c", word[i]);
    */
   printf("\n");
}                                                   //... und danach wieder gelöscht

int check(char *word1, char *word2, char c) {
    for(int i = 0; word1[i] != '\0'; i++) {
        if (word1[i] == c) {
            word2[i] = c;
        }
    }
    return 0;
}

char* init (int sz, char c) {
    char *word = malloc(sizeof(char)*sz + 1);       // m... memory, alloc... allocation. malloc = memory allocation.
    for(int i = 0; i < sz; i++)
        word[i] = c;
    word[sz] = '\0';
    return word;
}

int main()
{
    char *word1 = "WORT";
    char *word2 = init(strlen(word1), '?');

    dump(word2);
    check(word1, word2, 'O');
    dump(word2);
    check(word1, word2, 'X');
    dump(word2);

    free(word2);                                    // gibt den mit malloc besetzten Speicher wieder frei

    return 0;
}

/*
    char *word = "WORT";
    const int n = strlen(word);
    char word2[n];

    for(int i = 0; word[i] != '\0'; i++)            // Auch möglich: for(int i = 0; i < n; i++)
        word2[i] = '_';
*/