#include<stdio.h>
#include<string.h>

struct Student {
	int id;
	char Name[50];
	int age;
	char phoneNumber[15];
};

int main(){
	int n;
	printf("Nhap do dai cua mang sinh vien: ");
	scanf("%d",&n);
	while (getchar() != '\n');

	struct Student studentList[n]; 

	for(int i = 0; i < n; i++){
		printf("\nNhap thong tin sinh vien thu %d\n",i+1);
		
		printf("Nhap ten sinh vien: ");
		fgets(studentList[i].Name,sizeof(studentList[i].Name),stdin);
		studentList[i].Name[strcspn(studentList[i].Name,"\n")] = '\0';
		
		printf("Nhap tuoi: ");
		scanf("%d",&studentList[i].age);
		
        while (getchar() != '\n'); 
		
		printf("Nhap so dien thoai: ");
		fgets(studentList[i].phoneNumber,sizeof(studentList[i].phoneNumber),stdin);
		studentList[i].phoneNumber[strcspn(studentList[i].phoneNumber,"\n")] = '\0';
	}
	
	printf("-------DANH SACH SINH VIEN--------\n");
	for(int i = 0; i < n; i++){
		printf("ID: %d | Ten: %s | Tuoi: %d | So dien thoai: %s\n", i + 1, studentList[i].Name, studentList[i].age, studentList[i].phoneNumber);
	}
	return 0;
}
