#include <stdio.h>

#define SIZE 5
void updEle(int *arr, int value, int pos) {
    if (pos >= 0 && pos < SIZE) {
        arr[pos] = value; 
    }
}

void print_arr(int arr[], int size) {
    for (int i = 0; i < size; i++) printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    int data[SIZE] = {10, 20, 30, 40, 50};
    int position = 2; 
    int value = 99;

    printf("Mang goc: ");
    print_arr(data, SIZE);

    updEle(data, value, position);

    printf("Mang sau cap nhat: ");
    print_arr(data, SIZE);
    
    return 0;
}
