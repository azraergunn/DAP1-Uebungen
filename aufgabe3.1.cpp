#include <cstdio>

int minimum(int const array[], int size) {
    int min = array[0];

    for(int i = 1; i < size; i++) {
        if(array[i] < min){
            min = array[i];
        } 
    }
    return min;
}


int main() {
  int array[] = {1, 5, 2, 4, 4, 1, 8};

  int result = minimum(array, 7);
  printf("Das Minimum im Array ist %i\n", result);

  return 0;
}