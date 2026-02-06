// Q1. Given a list of integer numbers, determine the frequency of each element
#include <stdio.h>

int main() {
    int arr[20], freq[20];
    int n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        freq[i] = -1;   // initialize frequency array
    }

    for (int i = 0; i < n; i++) {
        int count = 1;
        if (freq[i] == 0)
            continue;

        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
                freq[j] = 0;   // mark as counted
            }
        }
        freq[i] = count;
    }

    printf("Element   Frequency\n");
    for (int i = 0; i < n; i++) {
        if (freq[i] != 0)
            printf("%d\t\t%d\n", arr[i], freq[i]);
    }

    return 0;
}
