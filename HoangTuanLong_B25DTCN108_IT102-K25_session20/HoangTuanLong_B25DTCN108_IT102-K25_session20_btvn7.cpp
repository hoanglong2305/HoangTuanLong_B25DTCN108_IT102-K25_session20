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

    int deleteID;
    printf("Nhap ID sinh vien muon xoa: ");
    scanf("%d", &deleteID);

    int index = -1;
    for (int i = 0; i < n; i++){
        if (studentList[i].id == deleteID) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        printf("Sinh vien co ID %d khong ton tai\n", deleteID);
    } else {
        for (int i = index; i < n - 1; i++) {
            studentList[i] = studentList[i + 1];
        }
        n--;

        printf("\nDa xoa sinh vien co ID %d thanh cong\n", deleteID);
    }

    printf("\n****************Danh sach sinh vien sau khi xoa******************");
    for (int i = 0; i < n; i++) {
        printf("ID: %d | Ten SV: %s | Tuoi: %d | So dien thoai: %s \n", studentList[i].id,studentList[i].name,studentList[i].age,studentList[i].phoneNumber);
    }

    return 0;
}

