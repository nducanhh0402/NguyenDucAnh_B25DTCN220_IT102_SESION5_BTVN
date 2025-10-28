#include <stdio.h>

int main() {
    float metKhoi;
    long long tongTien = 0;
    float luongConLai;

    printf("Nhap so met khoi nuoc tieu thu trong thang (m3): ");
    scanf("%f", &metKhoi);

    luongConLai = metKhoi;

    if (luongConLai < 0) {
        printf("Loi: So met khoi khong the la so am.\n");
        return 1;
    }

    // Bac 4: Tren 30 m3 (Don gia: 10,000 VND/m3)
    if (luongConLai > 30) {
        float soM3Bac4 = luongConLai - 30;
        tongTien += soM3Bac4 * 10000;
        luongConLai = 30;
    }

    // Bac 3: 21-30 m3 (Don gia: 8,500 VND/m3)
    if (luongConLai > 20) {
        float soM3Bac3 = luongConLai - 20;
        tongTien += soM3Bac3 * 8500;
        luongConLai = 20;
    }

    // Bac 2: 11-20 m3 (Don gia: 7,000 VND/m3)
    if (luongConLai > 10) {
        float soM3Bac2 = luongConLai - 10;
        tongTien += soM3Bac2 * 7000;
        luongConLai = 10;
    }

    // Bac 1: 0-10 m3 (Don gia: 6,000 VND/m3)
    if (luongConLai > 0) {
        float soM3Bac1 = luongConLai;
        tongTien += soM3Bac1 * 6000;
    }

    printf("Tong so tien nuoc phai tra: %lld VND\n
