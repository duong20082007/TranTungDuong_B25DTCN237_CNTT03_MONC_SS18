#include <stdio.h>

int main() {
    int n = 42;
    int *ptr = &n;

    printf("Dia chi cua bien num: %p\n", &n);
    
    printf("Dia chi luu trong con tro: %p\n", ptr);
    printf("Gia tri cua bien num: %d\n", *ptr);
    
    return 0;
}
