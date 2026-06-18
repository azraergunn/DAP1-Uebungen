#include <cstdio>

int factorial(int x) {
    int result = 1;
    for(int i = 1; i <= x; i++) {
    result *= i; 
    }
  return result;
}

int main() {
    int a = 5;

    int result = factorial(a);
    printf("Die Fakultät von %i ist %i\n", a, result);
    return 0;
}