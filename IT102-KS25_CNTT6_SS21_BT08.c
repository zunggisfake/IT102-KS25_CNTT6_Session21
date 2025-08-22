#include <ctype.h>
#include <stdio.h>
#include <string.h>

struct Product {
    int id;
    char name[50];
    float importPrice;
    float sellingPrice;
    int quantity;
};

void printMenu();
void inputProduct(struct Product product[], int *size, float *salary);
void printProduct(struct Product product[], int size);
void addProduct(struct Product product[], int *size, float *salary);
void updateProduct(struct Product product[], int size, float *salary);
void sortAscending(struct Product product[], int size);
void sortDescending(struct Product product[], int size);
void searchProduct(struct Product product[], int size);
void sellProduct(struct Product product[], int size, float *salary);
void printSalary(float salary);

int main() {
    struct Product product[100];
    float salary = 0;
    int size = 0, choose;
    do {
        printMenu();
        printf("Nhap lua chon cua ban:");
        scanf("%d", &choose);
        getchar();
        switch (choose) {
            case 1:
                inputProduct(product, &size, &salary);
                break;
            case 2:
                printProduct(product, size);
                break;
            case 3:
                addProduct(product, &size, &salary);
                break;
            case 4:
                updateProduct(product, size, &salary);
                break;
            case 5:
                int opt;
                do {
                    printf("1. Sap xep gia tang dan\n");
                    printf("2. Sap xep gia giam dan\n");
                    scanf("%d", &opt);
                    getchar();
                    switch (opt) {
                        case 1:
                            sortAscending(product, size);
                            break;
                        case 2:
                            sortDescending(product, size);
                            break;
                        default:
                            printf("Lua chon khong hop le! Vui long nhap lai\n");
                    }
                } while (opt != 1 && opt !=2);
                break;
            case 6:
                searchProduct(product, size);
                break;
            case 7:
                sellProduct(product, size, &salary);
                break;
            case 8:
                printSalary(salary);
                break;
            case 9:
                printf("Thoat chuong trinh");
                break;
            default:
                printf("Lua chon khong hop le!");
        }
    } while (choose != 9);
    return 0;
}

void printMenu() {
    printf("================MENU================\n");
    printf("1. Nhap so luong va thong tin san pham\n");
    printf("2. Hien thi danh sach san pham\n");
    printf("3. Nhap san pham\n");
    printf("4. Cap nhap thong tin san pham\n");
    printf("5. Sap xep san pham theo gia\n");
    printf("6. Tim kiem san pham\n");
    printf("7. Ban san pham\n");
    printf("8. Doanh thu hien tai\n");
    printf("9. Thoat\n");
    printf("====================================\n");
}

void inputProduct(struct Product product[], int *size, float *salary) {
    printf("Nhap vao so luong san pham:");
    scanf("%d", size);
    getchar();
    for (int i = 0; i < *size; i++) {
        product[i].id = i + 1;
        printf("Nhap ten san pham:");
        fgets(product[i].name, 50, stdin);
        product[i].name[strcspn(product[i].name, "\n")] = '\0';
        printf("Gia nhap vao:");
        scanf("%f", &product[i].importPrice);
        getchar();
        printf("Gia ban ra:");
        scanf("%f", &product[i].sellingPrice);
        getchar();
        printf("Nhap so luong san pham:");
        scanf("%d", &product[i].quantity);
        getchar();
        *salary -= product[i].importPrice * product[i].quantity;
    }
}

void printProduct(struct Product product[], int size) {
    for (int i = 0; i < size; i++) {
        printf("San pham %d\n", i + 1);
        printf("\t- %s | %.2f | %.2f | %d\n",
            product[i].name, product[i].importPrice, product[i].sellingPrice, product[i].quantity);
    }
}

void addProduct(struct Product product[], int *size, float *salary) {
    printf("Nhap vao ten san pham moi:");
    fgets(product[*size].name, 50, stdin);
    product[*size].name[strcspn(product[*size].name, "\n")] = '\0';
    for (int i = 0; i < *size; i++) {
        if (strcmp(product[*size].name, product[i].name) == 0) {
            int addSlot;
            printf("San pham da ton tai, ban muon nhap them bao nhieu san pham?\n");
            printf("Nhap so luong muon nhap them:");
            scanf("%d", &addSlot);
            getchar();
            product[i].quantity += addSlot;
            *salary -= product[i].importPrice * addSlot;
            return;
        }
    }
    printf("Gia nhap vao:");
    scanf("%f", &product[*size].importPrice);
    getchar();
    printf("Gia ban ra:");
    scanf("%f", &product[*size].sellingPrice);
    getchar();
    printf("Nhap so luong san pham:");
    scanf("%d", &product[*size].quantity);
    getchar();
    product[*size].id = *size + 1;
    *salary -= product[*size].importPrice * product[*size].quantity;
    (*size)++;
}

void updateProduct(struct Product product[], int size, float *salary) {
    int updateId;
    printf("Nhap vao ma san pham ban muon sua:");
    scanf("%d", &updateId);
    getchar();
    for (int i = 0; i < size; i++) {
        if (updateId == product[i].id) {
            *salary += product[i].importPrice * product[i].quantity;
            printf("Nhap vao ten san pham moi:");
            fgets(product[i].name, 50, stdin);
            product[i].name[strcspn(product[i].name, "\n")] = '\0';
            printf("Gia nhap vao moi:");
            scanf("%f", &product[i].importPrice);
            getchar();
            printf("Gia ban ra moi:");
            scanf("%f", &product[i].sellingPrice);
            getchar();
            printf("Nhap so luong san pham:");
            scanf("%d", &product[i].quantity);
            getchar();
            *salary -= product[i].importPrice * product[i].quantity;
            return;
        }
    }
}

void sortAscending(struct Product product[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (product[j].sellingPrice > product[j + 1].sellingPrice) {
                struct Product temp = product[j];
                product[j] = product[j + 1];
                product[j + 1] = temp;
            }
        }
    }
    printf("Xep lai thanh cong!\n");
}

void sortDescending(struct Product product[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (product[j].sellingPrice < product[j + 1].sellingPrice) {
                struct Product temp = product[j];
                product[j] = product[j + 1];
                product[j + 1] = temp;
            }
        }
    }
    printf("Xep lai thanh cong!\n");
}

void searchProduct(struct Product product[], int size) {
    char searchName[50];
    printf("Nhap ten san pham ban muon tim:");
    fgets(searchName, 50, stdin);
    searchName[strcspn(searchName, "\n")] = '\0';
    for (int i = 0; i < size; i++) {
        if (strcmp(product[i].name, searchName) == 0) {
            printf("Thong tin san pham\n");
            printf("\tMa san pham: %d\n", product[i].id);
            printf("\tTen: %s\n", product[i].name);
            printf("\tGia nhap: %f\n", product[i].importPrice);
            printf("\tGia ban: %f\n", product[i].sellingPrice);
            printf("\tSo luong: %d\n", product[i].quantity);
            return;
        }
    }
    printf("Khong tim thay san pham!");
}

void sellProduct(struct Product product[], int size, float *salary) {
    char sellProductName[50];
    printf("Nhap ten san pham ban muon ban:");
    fgets(sellProductName, 50, stdin);
    sellProductName[strcspn(sellProductName, "\n")] = '\0';
    for (int i = 0; i < size; i++) {
        if (strcmp(product[i].name, sellProductName) == 0) {
            if (product[i].quantity == 0) {
                printf("Hang da het!\n");
                return;
            }
            int sold;
            printf("Nhap so luong ban muon ban:");
            scanf("%d", &sold);
            getchar();
            if (product[i].quantity < sold) {
                printf("Khong con du hang!\n");
                return;
            } else {
                product[i].quantity -= sold;
                *salary += product[i].sellingPrice * sold;
                return;
            }
        }
    }
}

void printSalary(float salary) {
    printf("Doanh thu hien tai: %.2f", salary);
}