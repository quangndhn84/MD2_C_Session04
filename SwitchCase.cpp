/*
	Nhap vao 1 so (0-9) va phien am so do
*/
#include <stdio.h>
int main(){
	//1. Khai bao cac bien
	int number;
	//2. Nhap vao so nguyen (0-9)
	//--2.1. Thong bao nhap
	printf("Nhap vao 1 so nguyen tu 0-9:");
	//--2.2. Lay gia tri nhap tu ban phim luu vao dia chi cua bien
	scanf("%d",&number);
	//3. Su dung switch...case in ra gia tri phien am
	switch(number){
		case 0:
			printf("Khong");
			break;
		case 1:
			printf("Mot");
			break;
		case 2:
			printf("Hai");
			break;
		case 3:
			printf("Ba");
			break;
		case 4:
			printf("Bon");
			break;
		case 5:
			printf("Nam");
			break;
		case 6:
			printf("Sau");
			break;
		case 7:
			printf("Bay");
			break;
		case 8:
			printf("Tam");
			break;
		default:
			printf("Chin");
			break;
	}
}
