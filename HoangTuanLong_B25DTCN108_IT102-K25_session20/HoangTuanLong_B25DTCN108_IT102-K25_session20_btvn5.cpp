#include <stdio.h>
#include <string.h>

struct Student{
    int id;
    char name[100];
    int age;
    int phoneNumber;
};

int main() {
    int n;
    struct Student studentList[100];
    printf("Nhap so sinh vien muon nhap vao: ");
    scanf("%d", &n);
    getchar();
    for (int i = 0; i < n; i++) {
        studentList[i].id = i + 1;
        printf("Nhap thong tin sinh vien %d\n", i + 1);
        printf("Nhap tuoi cua sinh vien: ");
        scanf("%d", &studentList[i].age);
        getchar();
        
        printf("Nhap ten cua sinh vien: ");
        fgets(studentList[i].name, sizeof(studentList[i].name), stdin);
        studentList[i].name[strcspn(studentList[i].name, "\n")] = '\0';
        
        printf("Nhap so dien thoai cua sinh vien: ");
       	scanf("%d",&studentList[i].phoneNumber);
    }

    printf("\n****************Danh sach sinh vien sau khi them******************");
    for (int i = 0; i < n; i++) {
        printf("ID: %d | Ten SV: %s | Tuoi: %d | So dien thoai: %s \n", studentList[i].id,studentList[i].name,studentList[i].age,studentList[i].phoneNumber);
    }
}
