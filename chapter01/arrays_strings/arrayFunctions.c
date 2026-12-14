/* An example C program using an array. */
#include <stdio.h>

void print_array(int arr[], int size) {
    int i;
    for (i = 0; i < size; i++) {
        printf("%d\n", arr[i]);
    }
} 

void test(int a[], int size) {
    if (size > 3) {
        a[3] = 8;
    }

    size = 2; // changing parameter does NOT change argument
}

int main() {
    int some[5], more [10], i;
    int arr[5], n = 5;

    for (i = 0; i < 5; i++) {// initialize the first 5 elements of both arrays
        some[i] = i * i;
        more[i] = i * i;    
    }

    for (i = 5; i < 10; i++) {// initialize the last 5 elements of "more" array
        more[i] = more[i] + more[i-2];    
    }

    print_array(some, 5);    // prints all 5 values of "some"
    print_array(more, 10);   // prints all 10 values of "more"
    print_array(more, 8);    // prints just the first 8 values of "more"

    for (i = 0; i < n; i++) {
        arr[i] = i;
    }

    printf("%d %d",arr[3], n); // prints: 3 5
    test(arr, n);
    printf("%d %d",arr[3], n); // prints: 8 5

    return 0;
}