#include <stdio.h>

long long giaithua(int n) {
    if(n == 0 || n == 1)
        return 1;
    else
        return n * giaithua(n - 1);
}

int main() {
    int n;
    printf("Nhap so nguyen n: ");
    scanf("%d", &n);
    
    printf("Giai thua cua %d la: %lld", n, giaithua(n));
    return 0;
}

