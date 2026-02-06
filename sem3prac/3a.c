// Q1. Given a list of integer numbers, determine whether the list is a palindrome or not
#include <stdio.h>

int main() {
    int arr[20], n, flag = 1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    for (int i = 0; i < n / 2; i++) {
        if (arr[i] != arr[n - i - 1]) {
            flag = 0;
            break;
        }
    }

    if (flag)
        printf("The list is a PALINDROME\n");
    else
        printf("The list is NOT a palindrome\n");

    return 0;
}
