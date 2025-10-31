#include <stdio.h>

int main() {
    int n, reversed = 0;

    printf("Nhap mot so nguyen n: ");
    scanf("%d", &n);

    int temp = n;

    while (temp != 0) {
        int digit = temp % 10;           
        reversed = reversed * 10 + digit; 
        temp /= 10;                        
    }

    printf("So dao nguoc la: %d\n", reversed);

    
}







