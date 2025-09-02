// BY SUBMITTING THIS FILE TO CARMEN, I CERTIFY THAT I HAVE STRICTLY ADHERED
// TO THE TENURES OF THE OHIO STATE UNIVERSITY’S ACADEMIC INTEGRITY POLICY
// WITH RESPECT TO THIS ASSIGNMENT.

#include <stdio.h>

int main(void) {
    int values[] = {1, 2, 3, 4, 5};
    int n = sizeof(values) / sizeof(values[0]);
    int sum = 0;

    for (int i = 0; i < n; i++) {
        sum += values[i];
    }

    printf("The sum is: %d\n", sum);
    return 0;
}


