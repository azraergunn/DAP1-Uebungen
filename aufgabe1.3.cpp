#include <cstdio>
int main() {
    printf ("Geben Sie einen Kleinbuchstaben ein:");
    char x;
    scanf ("%c", &x);
if (x >= 'a'&& x <= 'z') {
    x=x - 32 ;
    printf ("%c",x);
}
else {
    printf ("Fehler: Kein Kleinbuchstabe eingegeben.");
}
}
