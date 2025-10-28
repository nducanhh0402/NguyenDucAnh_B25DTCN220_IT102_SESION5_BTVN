#include <stdio.h>

float tinhTienBacThang(float soKWh) {
    float tienDien = 0;
    float luongConLai = soKWh;

    if (luongConLai > 200) {
        float soKWhBac4 = luongConLai - 200;
        tienDien += soKWhBac4 * 3000;
        luongConLai = 200;
    }

    if (luongConLai > 100) {
        float soKWhBac3 = luongConLai - 100;
        tienDien += soKWhBac3 * 2500;
        luongConLai = 100;
    }

    if (luongConLai > 50) {
        float soKWhBac2 = luongConLai - 50;
        tienDien += soKWhBac2 * 2000;
        luongConLai = 50;
    }

    if (luongConLai > 0) {
        float soKWhBac1 = luongConLai;
        tienDien += soKWhBac1 * 1500;
    }

    return tienDien;
}

float tinhPhuPhi(int loaiHo, float tienBacThang) {
    float phuPhi;
    switch (loaiHo) {
        case 1: 
            phuPhi = tienBacThang * 0.05;
            break;
        case 2: 
            phuPhi = tienBacThang * 0.10;
            break;
        case 3: 
            phuPhi = tienBacThang * 0.08;
            break;
        default:
            phuPhi = 0;
            break;
    }
    return phuPhi;
}

int main() {
    float soDien, tienBacThang, phuPhi, tongTien;
    int loaiHo;

    printf("Nhap so dien tieu thu trong thang (kWh): ");
    scanf("%f", &soDien);

    printf("Nhap loai ho tieu dung (1: Gia dinh, 2: Kinh doanh, 3: San xuat): ");
    scanf("%d", &loaiHo);

    if (soDien < 0 || loaiHo < 1 || loaiHo > 3) {
        printf("Loi: Du lieu nhap vao khong hop le.\n");
        return 1;
    }

    tienBacThang = tinhTienBacThang(soDien);
    phuPhi = tinhPhuPhi(loaiHo, tienBacThang);
    
    tongTien = tienBacThang + phuPhi;

    printf("Tien dien (chua phu phi): %.0f VND\n", tienBacThang);
    printf("Phu phi: %.0f VND\n", phuPhi);
    printf("Tong tien dien phai tra: %.0f VND\n", tongTien);

    return 0;
}
