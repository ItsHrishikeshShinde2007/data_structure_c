#include <stdio.h>

int binarySearch(int arr[], int n, int val) {
    int beg = 0, end = n - 1, mid;

    while (beg <= end) {
        mid = (beg + end) / 2;

        if (arr[mid] == val) {
            return mid;
        }
        else if (val < arr[mid]) {
            end = mid - 1;
        }
        else {
            beg = mid + 1;
        }
    }

    return -1; // Not found
}

int main() {
    int n, val, pos;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter sorted elements:\n");
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter value to search: ");
    scanf("%d", &val);

    pos = binarySearch(arr, n, val);

    if(pos != -1) {
        printf("Value found at position: %d\n", pos);
    } else {
        printf("Value not found in the array.\n");
    }

    return 0;
}
