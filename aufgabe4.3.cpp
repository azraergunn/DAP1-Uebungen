#include <cstdio>


bool balanced_parentheses(char const string[]) {

    int counter = 0;
    int i = 0;

    while (string[i] != '\0') {

        if (string[i] == '(') {
            counter++;
        }
        else if (string[i] == ')') {
            counter--;

            if (counter < 0) {
                return false;
            }
        }

        i++;
    }

    if (counter == 0) {
        return true;
    } else {
        return false;
    }
}

int main() {
    char first_string[] = "(((()))())";
    char second_string[] = "()(()()(";

    bool result = balanced_parentheses(first_string);
    if (result == true) {
        printf("Die erste Eingabe Zeichenkette ist gültig.\n");
    } else {
        printf("Die erste Eingabe Zeichenkette ist ungültig.\n");
    }

    result = balanced_parentheses(second_string);
    if (result == true) {
        printf("Die zweite Eingabe Zeichenkette ist gültig.\n");
    } else {
        printf("Die zweite Eingabe Zeichenkette ist ungültig.\n");
    }

    return 0;
}
