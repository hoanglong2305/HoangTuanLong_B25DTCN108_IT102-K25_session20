#include<stdio.h>
#include<string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student studentList[50] = {
        {01, "Nguyen Van A",22,"0937152749"},
        {02, "Nguyen Van B",20,"0840371525"},
        {03, "Nguyen Van C",19,"0492017163"},
        {04, "Nguyen Van D",18,"0759391615"},
        {05, "Nguyen Van E",18,"0954736352"}
    };
	
    int n = 5;
    printf("\n****************Danh sach sinh vien******************");
    for (int i = 0; i < n; i++) {
        printf("ID: %d | Ten SV: %s | Tuoi: %d | So dien thoai: %s \n", studentList[i].id,studentList[i].name,studentList[i].age,studentList[i].phoneNumber);
    }

    struct Student newStudent;

    newStudent.id = n + 1;

    printf("Nhap ten sinh vien moi: ");
    fflush(stdin);
    fgets(newStudent.name, sizeof(newStudent.name),stdin);
    newStudent.name[strcspn(newStudent.name, "\n")] = '\0';

    printf("Nhap tuoi cua sinh vien moi: ");
    scanf("%d", &newStudent.age);

    printf("Nhap so dien thoai cua sinh vien moi: ");
    fflush(stdin);
    
    fgets(newStudent.phoneNumber, sizeof(newStudent.phoneNumber),stdin);
    newStudent.phoneNumber[strcspn(newStudent.phoneNumber, "\n")] = '\0';
    studentList[n] = newStudent;
    n++;

    printf("\n****************Danh sach sinh vien sau khi them******************");
    for (int i = 0; i < n; i++) {
        printf("ID: %d | Ten SV: %s | Tuoi: %d | So dien thoai: %s \n", studentList[i].id,studentList[i].name,studentList[i].age,studentList[i].phoneNumber);
    }

    return 0;
}

