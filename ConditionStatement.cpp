/*
	1. Nhap vao 1 so, kiem tra so do la chan hay le
	2. Tinh tien ve xe bus (10000 VND):
		- Tre em <=6 tuoi mien phi
		- Thieu nien 6-->18 giam gia 50%
		- Thanh nien + truong thanh: 18 --> 60 tinh 100%
		- Nguoi gia > 60 mien phi
*/
#include <stdio.h>
int main(){
	int number;
	printf("Nhap vao mot so nguyen:");
	scanf("%d",&number);
	if(number%2==0){
		printf("So %d la so chan\n",number);
	}else{
		printf("So %d la so le\n",number);
	}
	//2. tính tien ve xe bus
	//1. Khai bao cac bien
	const float TICKET = 10000;
	int age;
	float price;
	//2. Nhap tuoi
	printf("Nhap vao tuoi cua ban:");
	scanf("%d",&age);
	//3. Tinh ve xe bus
	if(age<=6 || age>60){
		price = 0;
	}else if(age<18){
		price = TICKET * 0.5;
	}else{
		price = TICKET;
	}
	//4. In tien ve xe bus cua khach hang
	printf("Gia ve xe bus cua ban la: %.1f VND\n",price);
}
