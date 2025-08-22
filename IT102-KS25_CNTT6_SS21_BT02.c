#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    float grade;
};
int main() {
    struct Student student1;
    printf("Nhap ten sinh vien: ");
    fgets(student1.name, 50, stdin);
    student1.name[strcspn(student1.name, "\n")] = '\0';

    printf("Nhap tuoi:");
    scanf("%d", &student1.age);
    getchar();

    printf("Nhap diem trung binh:");
    scanf("%f", &student1.grade);
    getchar();

    printf("Thong tin sinh vien\n");
    printf("%s - %d - %.2f", student1.name, student1.age, student1.grade);
    return 0;
}