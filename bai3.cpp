#include <stdio.h>
void sum(int a, int b, int *result) {
    int sum = a + b;
    *result = sum; 
}

int main() {
    int n1 = 50;
    int n2 = 35;
    int result; 

    printf("Hai so nguyen: %d va %d\n", n1, n2);
    sum(n1, n2, &result); 

    printf("Ket qua tong la: %d\n", result);
    
    return 0;
}
