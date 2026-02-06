// Q1. Given a list of integer numbers, determine whether the list is prime or not
#include <stdio.h>

int isPrime(int num) {
    if (num <= 1)
        return 0;

    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0)
            return 0;
    }
    return 1;
}

int main() {
    int n, arr[20], flag = 1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    for (int i = 0; i < n; i++) {
        if (!isPrime(arr[i])) {
            flag = 0;
            break;
        }
    }

    if (flag)
        printf("The list is PRIME\n");
    else
        printf("The list is NOT PRIME\n");

    return 0;
}
