#include <cstdio>

int count_character_in_string(char const string[], char search_character) {
    int count = 0;
    int i = 0;

    while(string[i] != '\0') {
        if(string[i] == search_character) {
        ++count;
        }
        ++i;
    }
    return count;
}

int main() {
    char string[] = "Hello";
    char search = 'o';

    int result = count_character_in_string(string, search);

    printf("Die Anzahl der '%c' Zeichen in der Zeichenkette beträgt %i.\n", search, result);

    return 0;
}

