// Sort Student Marks using Bubble Sort
#include <stdio.h>
void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}
int main() {
    int marks[] = {78, 92, 56, 88, 70};
    int n = sizeof(marks) / sizeof(marks[0]);
    bubbleSort(marks, n);
    printf("Sorted student marks: ");
    for (int i = 0; i < n; i++)
        printf("%d ", marks[i]);
    printf("\n");
    return 0;
}