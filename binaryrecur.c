#include <stdio.h>
int binarySearch(int arr[], int low, int high, int key) {
    if (low > high) {
        return -1;
    }

    int mid = (low + high) / 2;

    if (arr[mid] == key) {
        return mid;
    } else if (key < arr[mid]) {
        return binarySearch(arr, low, mid - 1, key);
    } else {
        return binarySearch(arr, mid + 1, high, key);
    }
}
void displaySearchResult(int arr[], int n, int key) {
    int result = binarySearch(arr, 0, n - 1, key);
    if (result == -1) {
        printf("Element not found");
    } else {
        printf("Element found at position %d", result + 1);
    }
}
int main() {
    int arr[100], n, key, i;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    scanf("%d", &key);
    displaySearchResult(arr, n, key);
    return 0;
}
