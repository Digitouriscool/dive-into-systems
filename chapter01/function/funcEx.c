/* This program computes the larger of two
 * values entered by the user.
 */
#include <stdio.h>

int max(int x, int y) {
    int bigger;

    bigger = x;
    if (y > x) {
        bigger = y;
    }

    printf(" in max, before return x: %x y: %d\n", x, y);
    return bigger;
}


/* prints out the squares from start to stop
 *   start: the beginning of the range
 *   stop: the end of the range
 */
void print_table(int start, int stop) {
    int i;

    for (i = start; i <= stop; i++) {
        printf("%d\t", i*i);
    }
    printf("\n");
}


int main() {
    int val1, val2, result;

    val1 = 6;
    val2 = 10;

    /* to call max, pass in two int values, and because max returns an
    int value, assign its return value to a local variable (result)
    */
    result = max(val1, val2);     /* call max with argument values 6 and 10 */
    printf("%d\n", result);       /* prints out 10 */

    result = max(11, 3);          /* call max with argument values 11 and 3 */
    printf("%d\n", result);       /* prints out 11 */

    result = max(val1 * 2, val2); /* call max with argument values 12 and 10 */
    printf("%d\n", result);       /* prints out 12 */

    /* print_table does not return a value, but takes two arguments */
    print_table(1, 20);           /* prints a table of values from 1 to 20 */
    print_table(val1, val2);      /* prints a table of values from 6 to 10 */

    return 0;
}