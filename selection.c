#include <stdio.h> 

void selectionSort(int arr[], int n) { 

    int i, j, max, temp; 
    for (i = 0; i < n - 1; i++) { 
        max = i; 
        for (j = i + 1; j < n; j++) { 
            if (arr[j] > arr[max]) 
                max = j; 
        } 
        temp = arr[i]; 
        arr[i] = arr[max]; 
        arr[max] = temp; 
    }
} 

int main() { 

    int arr[100], n, i; 
    printf("Enter number of elements: ");
    scanf("%d", &n); 
    printf("Enter elements: "); 
    for (i = 0; i < n; i++) 
        scanf("%d", &arr[i]); 

    selectionSort(arr, n); 

    printf("Sorted array in Descending order:\n"); 
    for (i = 0; i < n; i++) 
        printf("%d ", arr[i]);

    return 0;
