#include <stdio.h>
#include <stdlib.h>

#define SIZE 6
void sort_array(int *arr, int n) {
    int i, j, temp;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (*(arr + j) > *(arr + j + 1)) {
                temp = *(arr + j);
                *(arr + j) = *(arr + j + 1);
                *(arr + j + 1) = temp;
            }
        }
    }
}

void print_arr(int *arr, int size) {
    int *p = arr;
    for (int i = 0; i < size; i++) {
        printf("%d", *p); 
        if (i < size - 1) {
            printf(" ");
        }
        p++; 
    }
    printf("\n");
}

int main() {
    int data[SIZE] = {50, 20, 90, 10, 70, 40};
    
    printf("Original array: ");
    print_arr(data, SIZE);
    sort_array(data, SIZE);

    printf("Sorted array: ");
    print_arr(data, SIZE);
    
    return 0;
}
