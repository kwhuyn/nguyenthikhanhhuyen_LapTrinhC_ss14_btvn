#include <stdio.h>

int timUcln(int a, int b) {
    int Ucln;
 
    if (a < b) {
      
        int temp = a;
        a = b;
        b = temp;
    }

    for (int i = b; i >= 1; i--) {
        if (a % i == 0 && b % i == 0) {
            Ucln = i; 
            break;    
        }
    }
    return Ucln;
}

int main() {
    int num1, num2;
    printf("Nhap vao hai so nguyen: ");
    scanf("%d %d", &num1, &num2);
    
    int ketQua = timUcln(num1, num2);
    printf("Uoc chung lon nhat cua %d va %d la: %d\n", num1, num2, ketQua);

    return 0;
}


