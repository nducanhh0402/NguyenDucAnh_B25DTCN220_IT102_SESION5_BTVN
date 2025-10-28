#include <stdio.h>

int main() {
    int tuoi;
    const int GIA_VE_CO_BAN = 20000; 
    int tienPhaiTra;

    printf("Nhap Tuoi: ");
    scanf("%d", &tuoi);

    if (tuoi < 0 || tuoi > 120) {
        printf("Tuoi khong hop le\n");
    } 
    else {
        if (tuoi < 6) {
            tienPhaiTra = 0;
        } 
        else if (tuoi <= 18) {
            tienPhaiTra = GIA_VE_CO_BAN * 0.5; 
        } 
        else if (tuoi <= 60) {
            tienPhaiTra = GIA_VE_CO_BAN; 
        } 
        else {
            tienPhaiTra = GIA_VE_CO_BAN * 0.7; 
        }

        printf("So tien ve: %d VND\n", tienPhaiTra);
    }

    return 0;
}
