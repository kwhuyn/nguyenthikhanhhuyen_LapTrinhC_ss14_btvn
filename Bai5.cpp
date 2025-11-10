#include <stdio.h>
long long tinhGiaiThua(int n) {
    if (n == 0) {
        return 1;
    }
    
    long long giaiThua = 1;
    for (int i = 1; i <= n; i++) {
        giaiThua *= i;
    }
    
    return giaiThua;
}

int main() {
    int so;
    printf("Nhap mot so nguyen bat ky: ");
    scanf("%d", &so);
    
    if (so < 0) {
        printf("Giai thua khong xac dinh cho so am.\n");
    } else {
        long long ketQua = tinhGiaiThua(so);
    
        printf("Giai thua cua %d la: %lld\n", so, ketQua);
    }
    
    return 0;
}

