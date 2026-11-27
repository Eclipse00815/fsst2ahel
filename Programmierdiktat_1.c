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

char* init (int sz, char c) {
    char *word = malloc(sz + 1);                    // m... memory, alloc... allocation. malloc = memory allocation
    for(int i = 0; i < sz; i++)
        word[i] = c;
    word[sz + 1] = '\0';
    return word;
}

int main()
{
    char *word = "WORT";
    const int n = strlen(word);
    char *word2 = init(strlen(word), '?');

    dump(word2);
    free(word2);

    return 0;
}

/*
    char *word = "WORT";
    const int n = strlen(word);
    char word2[n];

    for(int i = 0; word[i] != '\0'; i++)            // Auch möglich: for(int i = 0; i < n; i++)
        word2[i] = '_';
*/