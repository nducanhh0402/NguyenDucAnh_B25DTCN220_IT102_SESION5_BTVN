#include <stdio.h>

int main() {
    char kyTu;

    printf("Nhap vao mot ky tu: ");
    scanf(" %c", &kyTu);

    // Kiem tra ky tu nhap vao co phai la chu cai khong (A-Z hoac a-z)
    if ((kyTu >= 'a' && kyTu <= 'z')) {
        // Neu la chu thuong, chuyen sang chu hoa (tr? 32)
        printf("%c\n", kyTu - 32);
    } 
    else if ((kyTu >= 'A' && kyTu <= 'Z')) {
        // Neu la chu hoa, chuyen sang chu thuong (c?ng 32)
        printf("%c\n", kyTu + 32);
    } 
    else {
        // Neu khong phai chu cai
        printf("Khong phai chu cai.\n");
    }

    return 0;
}
