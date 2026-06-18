#include <cstdio>

void move_zeros(int array[], int size) {
  int p = 0;

  for (int i = 0; i < size; ++i) {
    if (array[i] != 0) {
      array[p] = array[i];
      p++;
    }
  }

  while (p < size) {
    array[p] = 0;
    p++;
  }
}

void print_array(int const array[], int size) {
  for (int i = 0; i < size; ++i) {
    printf("%i ", array[i]);
  }
  printf("\n");
}

int main() {
  int array[] = {8, 0, 0, 7, 1, 0, 3};

  print_array(array, 7);

  move_zeros(array, 7);
  print_array(array, 7);

  return 0;
}