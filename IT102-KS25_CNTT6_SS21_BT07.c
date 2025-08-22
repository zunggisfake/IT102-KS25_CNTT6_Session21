#include <stdio.h>
#include <string.h>

struct Book {
    int id;
    char title[100];
    char author[50];
    float price;
};

void printMenu();
void inputBook(struct Book book[], int *size);
void printBook(struct Book book[], int size);
void addBook(struct Book book[], int *size);
void deleteBook(struct Book book[], int *size);
void updateBook(struct Book book[], int size);
void sortAscending(struct Book book[], int size);
void sortDescending(struct Book book[], int size);
void searchBook(struct Book book[], int size);

int main() {
    struct Book book[100];
    int size, choose;
    do {
        printMenu();
        printf("Nhap lua chon cua ban:");
        scanf("%d", &choose);
        getchar();
        switch (choose) {
            case 1:
                inputBook(book, &size);
                break;
            case 2:
                printBook(book, size);
                break;
            case 3:
                addBook(book, &size);
                break;
            case 4:
                deleteBook(book, &size);
                break;
            case 5:
                updateBook(book, size);
                break;
            case 6:
                int opt;
                do {
                    printf("1. Sap xep theo gia tang dan\n");
                    printf("2. Sap xep theo gia giam dan\n");
                    printf("Nhap lua chon cua ban:");
                    scanf("%d", &opt);
                    getchar();
                    switch (opt) {
                        case 1:
                            sortAscending(book, size);
                            break;
                        case 2:
                            sortDescending(book, size);
                            break;
                        default:
                            printf("Lua chon khong hop le! Vui long nhap lai\n");
                    }
                } while (opt != 1 && opt != 2);
                break;
            case 7:
                searchBook(book, size);
                break;
            case 8:
                printf("Thoat chuong trinh");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choose != 8);
    return 0;
}

void printMenu() {
    printf("================MENU================\n");
    printf("1. Nhap so luong va thong tin sach\n");
    printf("2. Hien thi thong tin sach\n");
    printf("3. Them sach vao vi tri\n");
    printf("4. Xoa sach theo ma sach\n");
    printf("5. Cap nhap thon tin sach theo ma sach\n");
    printf("6. Sap xep sach theo gia\n");
    printf("7. Tim kiem sach theo ten sach\n");
    printf("8. Thoat chuong trinh\n");
    printf("====================================\n");
}

void inputBook(struct Book book[], int *size) {
    printf("Nhap so luong sach:");
    scanf("%d", size);
    getchar();
    for (int i = 0; i < *size; i++) {
        printf("Sach %d\n", i + 1);
        book[i].id = i + 1;
        printf("Nhap ten sach:");
        fgets(book[i].title, 100, stdin);
        book[i].title[strcspn(book[i].title, "\n")] = '\0';
        printf("Nhap ten tac gia:");
        fgets(book[i].author, 50, stdin);
        book[i].author[strcspn(book[i].author, "\n")] = '\0';
        printf("Nhap gia tien($):");
        scanf("%f", &book[i].price);
        getchar();
    }
}

void printBook(struct Book book[], int size) {
    if (size == 0) {
        printf("Danh sach trong!\n");
        return;
    }
    for (int i = 0; i < size; i++) {
        printf("Sach %d\n", i + 1);
        printf("%d. %s - %s - %.2f$\n",book[i].id, book[i].title, book[i].author, book[i].price);
    }
}

void addBook(struct Book book[], int *size) {
    int index;
    printf("Nhap vao vi tri ban muon them:");
    scanf("%d", &index);
    getchar();
    if (index > *size || index < 0) {
        printf("Vi tri them khong hop le!\n");
        return;
    }
    for (int i = *size; i > index; i++) {
        book[i] = book[i - 1];
    }
    (*size)++;
    printf("Nhap ten sach:");
    fgets(book[index].title, 100, stdin);
    book[index].title[strcspn(book[index].title, "\n")] = '\0';
    printf("Nhap ten tac gia:");
    fgets(book[index].author, 50, stdin);
    book[index].author[strcspn(book[index].author, "\n")] = '\0';
    printf("Nhap gia tien($):");
    scanf("%f", &book[index].price);
    getchar();
}

void deleteBook(struct Book book[], int *size) {
    int idDelete;
    printf("Nhap ma sach ban muon xoa");
    scanf("%d", &idDelete);
    getchar();
    for (int i = 0; i < *size; i++) {
        if (book[i].id == idDelete) {
            for (int j = i; j < *size; j++) {
                book[j] = book[j + 1];
            }
            (*size)--;
            return;
        }
    }
    printf("Khong tim thay ma sach can xoa!\n");
}

void updateBook(struct Book book[], int size) {
    int updateId;
    printf("Nhap vao ma sach ban muon sua:");
    scanf("%d", &updateId);
    getchar();
    int flag = -1;
    for (int i = 0; i < size; i++) {
        if (book[i].id == updateId) {
            flag = i;
        }
    }
    if (flag != 1) {
        printf("Nhap ten moi cho sach:");
        fgets(book[flag].title, 100, stdin);
        book[flag].title[strcspn(book[flag].title, "\n")] = '\0';
        printf("Nhap ten tac gia moi:");
        fgets(book[flag].author, 50, stdin);
        book[flag].author[strcspn(book[flag].author, "\n")] = '\0';
        printf("Nhap gia tien moi($):");
        scanf("%f", &book[flag].price);
        getchar();
    }else {
        printf("Khong tim thay ma sach cam sua!");
    }
}

void sortAscending(struct Book book[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (book[j].price > book[j + 1].price) {
                struct Book temp = book[j];
                book[j] = book[j + 1];
                book[j + 1] = temp;
            }
        }
    }
    printf("Sap xep thanh cong!\n");
}

void sortDescending(struct Book book[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (book[j].price < book[j + 1].price) {
                struct Book temp = book[j];
                book[j] = book[j + 1];
                book[j + 1] = temp;
            }
        }
    }
    printf("Sap xep thanh cong!\n");
}

void searchBook(struct Book book[], int size) {
    char name[50];
    printf("Nhap vao ten sach ban muon tim:");
    fgets(name, 50, stdin);
    name[strcspn(name, "\n")] = '\0';
    for (int i = 0; i < size; i++) {
        if (strcmp(book[i].title, name) == 0) {
            printf("Thong tin sach: %d. %s - %s - %f$\n", book[i].id, book[i].title, book[i].author, book[i].price);
            return;
        }
    }
    printf("Khong tim thay sach!\n");
}