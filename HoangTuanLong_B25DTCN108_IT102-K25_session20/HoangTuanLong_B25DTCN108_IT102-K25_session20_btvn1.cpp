#include<stdio.h>
#include<string.h>

struct Student{
	char name[50];
	int age;
	char phoneNumber[15];
};

int main(){
	struct Student sinhVien = {"Hoang Tuan Long",18,"0396992159"};
	
	printf("----------Thong tin sinh vien---------\n");
	printf("\nTen SV: %s | Tuoi: %d | So dien thoai: %s\n",sinhVien.name,sinhVien.age,sinhVien.phoneNumber);
	return 0;
}
