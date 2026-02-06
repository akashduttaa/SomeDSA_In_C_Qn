// Q1. Given a list of characters, determine whether it is a palindrome.
#include <stdio.h>

int main() {
    char a[100];
    int n, i, flag = 1;

    printf("Enter number of characters: ");
    scanf("%d", &n);

    printf("Enter characters:\n");
    for (i = 0; i < n; i++)
        scanf(" %c", &a[i]);   // space before %c is important

    for (i = 0; i < n / 2; i++) {
        if (a[i] != a[n - i - 1]) {
            flag = 0;
            break;
        }
    }

    if (flag)
        printf("The character list is a PALINDROME\n");
    else
        printf("The character list is NOT a palindrome\n");

    return 0;
}
