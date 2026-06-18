#include <cstdio>

void shift_array(int array[], int size, int k) {

    for (int s = 0; s < k; ++s) {

        int first = array[0]; 

        for (int i = 0; i < size - 1; ++i) {
            array[i] = array[i + 1];
        }

        array[size - 1] = first; 
    }
}

void print_array(int const array[], int size) {
    for (int i = 0; i < size; ++i) {
        printf("%i ", array[i]);
    }
    printf("\n");
}

int main() {
    int array[] = {8, 2, 10, 7, 1, 0, 3};

    print_array(array, 7);

    shift_array(array, 7, 3);
    print_array(array, 7);

    return 0;
}
