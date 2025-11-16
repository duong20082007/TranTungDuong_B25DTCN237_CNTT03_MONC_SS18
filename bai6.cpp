#include <stdio.h>
#include <stdlib.h>

#define SIZE 6
int linear_search_ptr(const int *arr, int size, int target) {
    const int *p = arr; 
    for (; p < (arr + size); p++) {
        if (*p == target) {
            return (p - arr); 
        }
    }
    return -1; 
}

int main() {
    int data[SIZE] = {1, 2, 4, 5, 6, 7}; 
    int target_value = 7; 
    int index_result;

    printf("Mang: 1, 2, 4, 5, 6, 7\n");
    printf("Gia tri tim: %d\n", target_value);
    index_result = linear_search_ptr(data, SIZE, target_value);
    printf("Vi tri cua %d la: %d\n", target_value, index_result); 
    
    return 0;
}
