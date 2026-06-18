#include <cstdio>

int gcd(int a, int b) {
    while( a != b) {
        if( a > b) {
        a = a - b; 
    } else {
    b = b - a;
    }
  }
  return a;
}  


int lcm(int a, int b) {
    int g = gcd(a, b);
    return ((a * b) / g);
}


int main() {
  int a = 5;
  int b = 11;

  int result = lcm(a, b);
  printf("Das kleinste gemeinsame Vielfache von %i und %i ist %i.\n", a, b, result);

  return 0;
}