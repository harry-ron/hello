#include<stdio.h>

void insertion(int arr[], int n) {
    int comp = 0, shifts = 0;

    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;

        while (j >= 0) {
            comp++;

            if (arr[j] > key) {
                arr[j + 1] = arr[j];
                shifts++;
                j--;
            } 
            else {
                break;
            }
        }

        arr[j + 1] = key;
    }

    printf("\nSorted array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\nTotal comparisons: %d", comp);
    printf("\nTotal shifts: %d\n", shifts);
}

int main() {
    int n = 6;
    int arr1[6] = {1,2,3,4,5,6};
    int arr2[6] = {10,20,13,9,6,45};
    int arr3[6] = {6,5,4,3,2,1};

    insertion(arr1, n);
    insertion(arr2, n);
    insertion(arr3, n);

    return 0;
}
