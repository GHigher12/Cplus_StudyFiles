#include <stdio.h>
#include <stdlib.h>

int cmp(const void* a, const void* b) {
    return *((int*)a) - *((int*)b);
}

int main() {
    int arr[] = {5, 2, 4, 6, 0, 1, 3};
    int len = sizeof(arr) / sizeof(arr[0]);
    qsort(arr, len, sizeof(arr[0]), cmp);
    for (int i = 0; i < len; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}