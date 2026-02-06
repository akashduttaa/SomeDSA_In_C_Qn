// Q1. Given a list of integer numbers, split the list into two lists, 
// one containing even indexed node, and another odd indexed node.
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
        if (i % 2 == 0)      // even index
            even[e++] = a[i];
        else                // odd index
            odd[o++] = a[i];
    }

    printf("Even indexed elements:\n");
    for (i = 0; i < e; i++)
        printf("%d ", even[i]);

    printf("\nOdd indexed elements:\n");
    for (i = 0; i < o; i++)
        printf("%d ", odd[i]);

    return 0;
}
