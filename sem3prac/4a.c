// Q1. Given a list of integers, split it into two lists:
//  one containing even numbers and another containing odd numbers.
#include <stdio.h>

int main() {
    int a[100], even[100], odd[100];
    int n, i, e = 0, o = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for (i = 0; i < n; i++) {
        if (a[i] % 2 == 0)
            even[e++] = a[i];   // store even numbers
        else
            odd[o++] = a[i];    // store odd numbers
    }

    printf("Even numbers:\n");
    for (i = 0; i < e; i++)
        printf("%d ", even[i]);

    printf("\nOdd numbers:\n");
    for (i = 0; i < o; i++)
        printf("%d ", odd[i]);

    return 0;
}
