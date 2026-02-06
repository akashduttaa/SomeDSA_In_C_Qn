// Q1. Given two lists of integer numbers, store the concatenated numbers in a resultant list.
#include <stdio.h>

int main() {
    int a[100], b[100], c[200];
    int n1, n2, i, k = 0;

    printf("Enter number of elements in first list: ");
    scanf("%d", &n1);

    printf("Enter first list elements:\n");
    for (i = 0; i < n1; i++)
        scanf("%d", &a[i]);

    printf("Enter number of elements in second list: ");
    scanf("%d", &n2);

    printf("Enter second list elements:\n");
    for (i = 0; i < n2; i++)
        scanf("%d", &b[i]);

    for (i = 0; i < n1; i++)
        c[k++] = a[i];

    for (i = 0; i < n2; i++)
        c[k++] = b[i];

    printf("Concatenated list:\n");
    for (i = 0; i < k; i++)
        printf("%d ", c[i]);

    return 0;
}
