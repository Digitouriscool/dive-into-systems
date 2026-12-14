/* An example C program using an array. */
#include <stdio.h>

int main() {
    int i, size = 0;

    // declare array of 10 ints
    int my_array[10];

    // set the value of each array element
    for (i = 0; i < 10; i++) {
        my_array[i] = i;
        size++;
    }

    // set value at position 3 to 100
    my_array[3] = 100;

    // print the number of array elements
    printf("array of %d items:\n", size);

    // print each element of the array
    for (i = 0; i < 10; i++) {
        printf("%d\n", my_array[i]);
    }

    return 0;
}