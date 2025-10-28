#include <stdio.h>

int main() {
    float diemTB;

    printf("Nhap diem trung binh: ");
    scanf("%f", &diemTB);

    if (diemTB < 0 || diemTB > 10) {
        printf("Diem khong hop le. Vui long nhap lai trong khoang tu 0 den 10.\n");
    } 
    else if (diemTB >= 8) {
        printf("Hoc luc gioi\n");
    } 
    else if (diemTB >= 6.5) {
        printf("Hoc luc kha\n");
    } 
    else if (diemTB >= 5) {
        printf("Hoc luc trung binh\n");
    } 
    else {
        printf("Hoc luc yeu\n");
    }

    return 0;
}
