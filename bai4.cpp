#include <stdio.h>

#define SIZE 5
void print_array_ptr(const int *arr, int size) {
    const int *p = arr; 
    
    printf("Cac phan tu trong mang: ");
    
    for (int i = 0; i < size; i++) {
        printf("%d ", *p); 
        p++; 
    }
    
}

int main() {
    int data[SIZE] = {10, 25, 30, 45, 50};
    
    int array_size = sizeof(data) / sizeof(data[0]); 
    
    printf("Mang da khai bao: ");
    print_array_ptr(data, array_size);
    
    return 0;
}
