#include <stdio.h>
int laSoHoanHao(int n) {
    if (n <= 1) {
        return 0;
    }
    int tongUoc = 1; 
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            tongUoc += i;
            if (i * i != n) { 
                tongUoc += n / i;
            }
        }
    }
    if (tongUoc == n) {
        return 1; 
    } else {
        return 0; 
    }
}

int main() {
    int num1, num2;

    printf("Nhap vao hai so nguyen: ");
    scanf("%d , %d", &num1, &num2);

    if (laSoHoanHao(num1)) {
        printf("%d la so hoan hao.\n", num1);
    } else {
        printf("%d khong phai la so hoan hao.\n", num1);
    }

  
    if (laSoHoanHao(num2)) {
        printf("%d la so hoan hao.\n", num2);
    } else {
        printf("%d khong phai la so hoan hao.\n", num2);
    }

    return 0;
}

