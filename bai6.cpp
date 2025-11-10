#include <stdio.h>
int findMax(int arr[], int size) {
    int max = arr[0]; 
    for (int i = 1; i < size; i++) { 
        if (arr[i] > max) {
            max = arr[i]; 
        }
    }
    return max;
}

int main() {
    int numbers[] = {37, 38, 88, 29, 23, 18};
    int n = sizeof(numbers) / sizeof(numbers[0]); 

    int maximum = findMax(numbers, n);

    printf("So lon nhat trong mang la: %d\n", maximum);

    return 0;
}

