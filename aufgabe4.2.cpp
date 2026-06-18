#include <cstdio>


bool anagram_test(char const first_string[], char const second_string[]) {

    int first_count[128];
    int second_count[128];

    for (int i = 0; i < 128; i++) {
        first_count[i] = 0;
        second_count[i] = 0;
    }

    int i = 0;
    while (first_string[i] != '\0') {
        unsigned char c = first_string[i];
        first_count[c]++;
        i++;
    }

    int j = 0;
    while (second_string[j] != '\0') {
        unsigned char c = second_string[j];
        second_count[c]++;
        j++;
    }

    for (int k = 0; k < 128; k++) {
        if (first_count[k] != second_count[k]) {
            return false;
        }
    }

    return true;
}

int main() {
    char first_string[] = "screen";
    char second_string[] = "censer";

    bool result = anagram_test(first_string, second_string);
    if (result == true) {
        printf("Die beiden Eingabezeichenketten sind Anagramme.\n");
    } else {
        printf("Die beiden Eingabezeichenketten sind keine Anagramme.\n");
    }

    return 0;
}
