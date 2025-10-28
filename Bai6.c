#include <stdio.h>

int main() {
    float a, b, ketQua;
    char toanTu;
    int coLoi = 0;

    printf("Nhap so thuc thu nhat (a): ");
    scanf("%f", &a);

    printf("Nhap so thuc thu hai (b): ");
    scanf("%f", &b);

    printf("Nhap toan tu (+, -, *, /): ");
    scanf(" %c", &toanTu); 

    switch (toanTu) {
        case '+':
            ketQua = a + b;
            break;
        case '-':
            ketQua = a - b;
            break;
        case '*':
            ketQua = a * b;
            break;
        case '/':
            if (b == 0) {
                printf("Loi: Khong the chia cho 0\n");
                coLoi = 1;
            } else {
                ketQua = a / b;
            }
            break;
        default:
            printf("Loi: Toan tu khong hop le\n");
            coLoi = 1;
            break;
    }

    if (coLoi == 0) {
        printf("Ket qua: %.2f %c %.2f = %.2f\n", a, toanTu, b, ketQua);
    }

    return 0;
}
