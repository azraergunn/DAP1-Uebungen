#include <cstdio>

int numberPerfectSquares(int n) {
    int result = 1;
    for(int i = 1; i * i <= n; i++){
        result = i;
    }
    return result;
}



int main() {
  int n = 100;

  int result = numberPerfectSquares(n);
  printf("Die Anzahl der Quadratzahlen zwischen 1 und %i ist %i.\n", n, result);

  return 0;
}