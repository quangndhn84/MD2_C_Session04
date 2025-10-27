/*
	Tinh tien choi game cua cac ban sinh vien:
	- Nam: 10000 VND/gio
	- Nu: 6000 VND/gio
*/
#include <stdio.h>
int main(){
	//1. Khai bao cac bien: gioi tinh, so gio choi game, gia game
	char sex;//M: nam, F: nu
	float hour;
	const float MALE_PRICE = 10000, FEMALE_PRICE = 6000;
	float amount;
	//2. Nhap du lieu: gioi tinh, so gio choi game
	printf("Nhap vao gioi tinh cua ban:");
	scanf("%c",&sex);
	printf("Nhap vao so gio choi game:");
	scanf("%f",&hour);
	//3. Tinh tien choi game su dung toan tu 3 ngoi
	amount = (sex=='M') ? hour * MALE_PRICE : hour * FEMALE_PRICE;
	//4. In in choi game
	printf("Tien choi game cua ban la: %.1f\n",amount);
}
