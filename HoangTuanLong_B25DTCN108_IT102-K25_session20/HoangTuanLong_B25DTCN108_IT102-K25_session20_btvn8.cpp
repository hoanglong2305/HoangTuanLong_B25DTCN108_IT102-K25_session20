#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[100];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student list[50] = {
        {1, "Nguyen Van A", 20, "0123456789"},
        {2, "Tran Thi B",   21, "0234567891"},
        {3, "Le Van C",     19, "0345678912"},
        {4, "Pham Thi D",   22, "0456789123"},
        {5, "Hoang Van E",  20, "0567891234"}
    };

    int size = 5;

    int pos;
    printf("Nhap vi tri muon chen sinh vien (0 - %d): ", size);
    scanf("%d", &pos);
    getchar();

    if (pos < 0 || pos > size) {
        printf("Vi tri khong hop le!\n");
        return 0;
    }

    struct Student newStudent;
    newStudent.id = size + 1;  
    printf("Nhap ten sinh vien: ");
    fgets(newStudent.name, sizeof(newStudent.name), stdin);
    newStudent.name[strcspn(newStudent.name, "\n")] = '\0';
    printf("Nhap tuoi: ");
    scanf("%d", &newStudent.age);
    getchar();
    printf("Nhap so dien thoai: ");
    fgets(newStudent.phoneNumber, sizeof(newStudent.phoneNumber), stdin);
    newStudent.phoneNumber[strcspn(newStudent.phoneNumber, "\n")] = '\0';
    for (int i = size; i > pos; i--) {
        list[i] = list[i - 1];
    }
    list[pos] = newStudent;
    size++;
    printf("\n****************Danh sach sinh vien sau khi them******************");
    for (int i = 0; i < size; i++) {
        printf("ID: %d | Ten SV: %s | Tuoi: %d | So dien thoai: %s \n", list[i].id,list[i].name,list[i].age,list[i].phoneNumber);
    }

    return 0;
}
