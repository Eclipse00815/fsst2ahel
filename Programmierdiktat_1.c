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

   printf("\n");
}                                                   //... und danach wieder gelöscht

int check(char *word1, char *word2, char c) {
    if (strlen(word1) == 0 || strlen(word1) != strlen(word2))
        return -1;
    for(int i = 0; word1[i] != '\0'; i++) {
        if (word1[i] == c) {
            word2[i] = c;
        }
    }
    return 0;
}

int is_upper(char c) {
    return c >= 'A' && c <= 'Z';
}

int is_lower(char c) {
    return c >= 'a' && c <= 'z';
}

char normalize(char c) {
    if (!is_upper(c) && !is_lower(c))               // (!is_upper(c) && !is_lower(c)) --> De Morgan
        return -1;
    if(is_upper(c))
        return c + ('a' - 'A');
    else
        return c;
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

/* ====== DUMP FUNKTION ======
    for (int i = 0; i < strlen(word); i++)          // Wort hat 100 Buchstaben: 100 Durchläufe pro Buchstabe --> 10.000 Durchläufe
        printf("%c", word[i]);
    */