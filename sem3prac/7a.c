// Q1. Given a list, determine whether the middle-indexed element is prime.
#include <stdio.h>

int isPrime(int num) {
    int i;
    if (num < 2)
        return 0;
    for (i = 2; i <= num / 2; i++) {
        if (num % i == 0)
            return 0;
    }
    return 1;
}

int main() {
    int a[100], n, i, mid;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    mid = n / 2;

    printf("Middle element: %d\n", a[mid]);

    if (isPrime(a[mid]))
        printf("Middle element is PRIME\n");
    else
        printf("Middle element is NOT prime\n");

    return 0;
}
