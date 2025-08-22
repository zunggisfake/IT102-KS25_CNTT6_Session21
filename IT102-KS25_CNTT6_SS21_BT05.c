#include <stdio.h>
#include <string.h>

struct Product {
    char name[50];
    float price;
    int quantity;
};
int main() {
    struct Product product1[5];
    for (int i = 0; i < 5; i++) {
        printf("Nhap ten san pham %d:", i + 1);
        fgets(product1[i].name, 50, stdin);
        product1[i].name[strcspn(product1[i].name, "\n")] = '\0';

        printf("Nhap gia san pham($):");
        scanf("%f", &product1[i].price);
        getchar();

        printf("Nhap so luong san pham:");
        scanf("%d", &product1[i].quantity);
        getchar();
    }

    for (int i = 0; i < 5; i++) {
        float total = product1[i].price * product1[i].quantity;
        printf("Tong gia tri %s: %.2f\n", product1[i].name, total);
    }
    return 0;
}