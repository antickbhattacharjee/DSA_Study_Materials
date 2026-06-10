#include <stdio.h>

void mergeArrays(int arr1[], int n1, int arr2[], int n2, int arr3[]) {
    int i = 0, j = 0, k = 0;

    // Traverse both arrays
    while (i < n1 && j < n2) {
        if (arr1[i] < arr2[j])
            arr3[k++] = arr1[i++];
        else
            arr3[k++] = arr2[j++];
    }

    // Store remaining elements of first array
    while (i < n1)
        arr3[k++] = arr1[i++];

    // Store remaining elements of second array
    while (j < n2)
        arr3[k++] = arr2[j++];
}

int main() {
    int arr1[] = {1, 3, 5, 7};
    int n1 = sizeof(arr1) / sizeof(arr1[0]);

    int arr2[] = {2, 4, 6, 8};
    int n2 = sizeof(arr2) / sizeof(arr2[0]);

    int arr3[n1 + n2];

    printf("--- Merging two sorted arrays ---\n");
    printf("Array 1: ");
    for(int i=0; i<n1; i++) printf("%d ", arr1[i]);
    printf("\nArray 2: ");
    for(int i=0; i<n2; i++) printf("%d ", arr2[i]);
    printf("\n");

    mergeArrays(arr1, n1, arr2, n2, arr3);

    printf("Array after merging: ");
    for (int i = 0; i < n1 + n2; i++)
        printf("%d ", arr3[i]);
    printf("\n");

    return 0;
}
