#include<stdio.h>
void tinhTong (int a, int b){
	int tong = a + b;
	printf("Tong cua %d va %d la: %d\n", a,b,tong);
}

int main() {
    int num1, num2;

    printf("Nhap vao hai so nguyen: \n");
    scanf("%d %d", &num1, &num2);
    tinhTong(num1,num2);
	return 0;	
		
	}

