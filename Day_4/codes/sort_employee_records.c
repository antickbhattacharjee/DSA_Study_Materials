// Sort Employee Records by Salary using Insertion Sort
#include <stdio.h>
#include <string.h>
struct Employee {
    char name[50];
    int id;
    float salary;
};
void insertionSort(struct Employee emp[], int n) {
    for (int i = 1; i < n; i++) {
        struct Employee key = emp[i];
        int j = i - 1;
        while (j >= 0 && emp[j].salary > key.salary) {
            emp[j + 1] = emp[j];
            j--;
        }
        emp[j + 1] = key;
    }
}
int main() {
    struct Employee emp[] = {
        {"Alice", 101, 50000},
        {"Bob", 102, 45000},
        {"Charlie", 103, 60000},
        {"David", 104, 40000}
    };
    int n = sizeof(emp) / sizeof(emp[0]);
    insertionSort(emp, n);
    printf("Sorted Employee Records by Salary:\n");
    for (int i = 0; i < n; i++)
        printf("Name: %s, ID: %d, Salary: %.2f\n", emp[i].name, emp[i].id, emp[i].salary);
    return 0;
}