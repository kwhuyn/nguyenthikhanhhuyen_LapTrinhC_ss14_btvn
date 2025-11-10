#include<stdio.h>
void inMang(int arr[],int size){
	printf("Ca phan tu trong mang la:\n");
	for(int i=0 ; i<size; i++ ){
		printf("%d", arr[i]);
		
	}
	printf("\n");
}
int main(){
	int mangSoNguyen[5]={10, 20, 30, 40, 50};
	int mangSoThuc[4]={1.5, 2.5, 3.5, 4.5};
	inMang(mangSoNguyen,5);
	return 0;
}
