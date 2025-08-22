#include <stdio.h>
#include <string.h>

struct Book {
    char title[100];
    char author[100];
    float price;
};

int main() {
    struct Book book1[3];
    for (int i = 0; i < 3; i++) {
        printf("Nhap ten sach:");
        fgets(book1[i].title, 100, stdin);
        book1[i].title[strcspn(book1[i].title, "\n")] = '\0';

        printf("Nhap ten tac gia:");
        fgets(book1[i].author, 100, stdin);
        book1[i].author[strcspn(book1[i].author, "\n")] = '\0';

        printf("Nhap gia sach(kVND):");
        scanf("%f", &book1[i].price);
        getchar();
    }

    for (int i = 0; i < 3; i++) {
        printf("Cuon sach %d\n", i + 1);
        printf("%s - %s - %.2fkVND\n", book1[i].title, book1[i].author, book1[i].price);
    }
    return 0;
}