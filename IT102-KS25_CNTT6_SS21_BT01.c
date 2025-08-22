#include <stdio.h>

struct Car {
    char model[20];
    int year;
    int price;
};
int main() {
    struct Car myCar = {
        "Toyota Hilux",
        1997,
        668
    };

    printf("Mau xe: %s\n", myCar.model);
    printf("San xuat nam: %d\n", myCar.year);
    printf("Gia thi truong: %dtr VND\n", myCar.price);
    return 0;
}