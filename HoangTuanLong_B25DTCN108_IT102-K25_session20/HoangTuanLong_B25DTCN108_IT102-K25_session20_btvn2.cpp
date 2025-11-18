#include<stdio.h>
#include<string.h>

struct Student{
	char name[50];
	int age;
	char phoneNumber[15];
};

int main(){
	struct Student sinhVien;
	
	printf("Ten sinh vien: ");
	fgets(sinhVien.name, sizeof(sinhVien.name), stdin);
	sinhVien.name[strcspn(sinhVien.name,"\n")] = '\0';
	
	printf("Tuoi: ");
	scanf("%d",&sinhVien.age);
	
	printf("So dien thoai: ");
	scanf("%s",&sinhVien.phoneNumber);
	
	printf("----------Thong tin sinh vien---------\n");
	printf("\nTen SV: %s | Tuoi: %d | So dien thoai: %s\n",sinhVien.name,sinhVien.age,sinhVien.phoneNumber);
	return 0;
}
