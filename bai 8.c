#include <stdio.h>

int main() {
    long n;  
    int x, dem = 0;

    printf("Nhap so nguyen n: ");
    scanf("%ld", &n);

    printf("Nhap chu so x (0 - 9): ");
    scanf("%d", &x);

   
    if (x < 0 || x > 9) {
        printf("Loi: x phai la chu so tu 0 den 9!\n");
        return 0;
    }

    if (n < 0) {
        n = -n;
    }

    if (n == 0 && x == 0) {
        dem = 1;
    } else {
        while (n > 0) {
            int cs = n % 10; 
            if (cs == x)
                dem++;
            n /= 10; 
        }
    }
    printf("Chu so %d xuat hien %d lan trong n.\n", x, dem);

    return 0;
}