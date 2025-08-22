#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    float grade;
};

void searchSV(struct Student sv[], int size);

int main() {
    struct Student sv[5];
    int size = 5;
    for (int i = 0; i < 5; i++) {
        printf("Sinh vien %d\n", i + 1);
        printf("Nhap ten:");
        fgets(sv[i].name, 50, stdin);
        sv[i].name[strcspn(sv[i].name, "\n")] = '\0';

        printf("Nhap tuoi:");
        scanf("%d", &sv[i].age);
        getchar();

        printf("Nhap diem trung binh:");
        scanf("%f", &sv[i].grade);
        getchar();
    }

    (searchSV(sv, size));
    return 0;
}

void searchSV(struct Student sv[], int size) {
    char findName[50];
    printf("Nhap ten sinh vien can tim:");
    fgets(findName, 50, stdin);
    findName[strcspn(findName, "\n")] = '\0';
    for (int i = 0; i < size; i++) {
        if (strcmp(sv[i].name, findName) == 0) {
            printf("Thong tin sinh vien: %s - %d - %.2f", sv[i].name, sv[i].age, sv[i].grade);
            return;
        }
    }
    printf("Khong tim thay sinh vien!");
}