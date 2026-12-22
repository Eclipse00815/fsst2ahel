#include <stdio.h>

int is_int(char* c) {
    for(int i = 0; c[i] != '\0'; i++) {
        if(c[i] != c < '0' || c > '9')
            return 0;
    }
    return 1;
}

int to_int(char* c) {
    int zahl = 0;
    for (int i = 0; c[i] != '\0'; i++) {
        printf("Ziffer: %d\n", c[i] - '0');
        zahl = zahl*10 + (c[i] - '0');
    }
    return zahl;
}

int main(int argc, char* argv[]) {
    if (argc != 3) {
        return -1;
    }

    int valid = 1;
    for (int i = 1; i < argc && valid; valid |= !is_int(argv[i++]))
        ;

    if (!valid)
        return -1;

    int zahl1 = to_int(argv[1]);
    int zahl2 = to_int(argv[2]);

    printf("%d + %d = %d \n", zahl1, zahl2, zahl1 + zahl2);

    return 0;
}