#include <stdio.h>

long long tinhPhuCap(int chucVu) {
    long long phuCap;
    switch (chucVu) {
	case 1: // Nhan vien
    phuCap = 500000;
    break;
	case 2: // To truong
	phuCap = 1000000;
    break;
	case 3: // Quan ly
	phuCap = 2000000;#include <stdio.h>

long long tinhPhuCap(int chucVu) {
    long long phuCap;
    switch (chucVu) {
        case 1: // Nhan vien
            phuCap = 500000;
            break;
        case 2: // To truong
            phuCap = 1000000;
            break;
        case 3: // Quan ly
            phuCap = 2000000;
            break;
        default:
            phuCap = 0; // Chuc vu khong hop le
            break;
    }
    return phuCap;
}

long long tinhThuong(int ngayCong) {
    long long thuong = 0;
    const int MUC_THUONG = 26;
    const int TIEN_THUONG_NGAY = 200000;

    if (ngayCong > MUC_THUONG) {
        int ngayVuot = ngayCong - MUC_THUONG;
        thuong = (long long)ngayVuot * TIEN_THUONG_NGAY;
    }
    return thuong;
}

int main() {
    float heSoLuong;
    int ngayCong;
    int chucVu;
    long long phuCap, thuong, tongLuong;

    printf("Nhap he so luong (float): ");
    scanf("%f", &heSoLuong);

    printf("Nhap so ngay cong trong thang (int): ");
    scanf("%d", &ngayCong);

    printf("Nhap chuc vu (1: Nhan vien, 2: To truong, 3: Quan ly): ");
    scanf("%d", &chucVu);

    if (heSoLuong <= 0 || ngayCong < 0 || chucVu < 1 || chucVu > 3) {
        printf("Loi: Du lieu nhap vao khong hop le.\n");
        return 1;
    }

    phuCap = tinhPhuCap(chucVu);
    thuong = tinhThuong(ngayCong);

    // Luong = NgayCong * 160000 * HeSoLuong + PhuCap + Thuong
    tongLuong = (long long)(ngayCong * 160000 * heSoLuong) + phuCap + thuong;

    printf("Phu cap chuc vu: %lld VND\n", phuCap);
    printf("Thuong ngay cong: %lld VND\n", thuong);
    printf("Tong luong: %lld VND\n", tongLuong);

    return 0;
}
	break;
	default:
	phuCap = 0; // Chuc vu khong hop le
	break;
    }
    return phuCap;
}

long long tinhThuong(int ngayCong) {
    long long thuong = 0;
    const int MUC_THUONG = 26;
    const int TIEN_THUONG_NGAY = 200000;

    if (ngayCong > MUC_THUONG) {
        int ngayVuot = ngayCong - MUC_THUONG;
        thuong = (long long)ngayVuot * TIEN_THUONG_NGAY;
    }
    return thuong;
}

int main() {
    float heSoLuong;
    int ngayCong;
    int chucVu;
    long long phuCap, thuong, tongLuong;

    printf("Nhap he so luong (float): ");
    scanf("%f", &heSoLuong);

    printf("Nhap so ngay cong trong thang (int): ");
    scanf("%d", &ngayCong);

    printf("Nhap chuc vu (1: Nhan vien, 2: To truong, 3: Quan ly): ");
    scanf("%d", &chucVu);

    if (heSoLuong <= 0 || ngayCong < 0 || chucVu < 1 || chucVu > 3) {
        printf("Loi: Du lieu nhap vao khong hop le.\n");
        return 1;
    }

    phuCap = tinhPhuCap(chucVu);
    thuong = tinhThuong(ngayCong);

    // Luong = NgayCong * 160000 * HeSoLuong + PhuCap + Thuong
    tongLuong = (long long)(ngayCong * 160000 * heSoLuong) + phuCap + thuong;

    printf("Phu cap chuc vu: %lld VND\n", phuCap);
    printf("Thuong ngay cong: %lld VND\n", thuong);
    printf("Tong luong: %lld VND\n", tongLuong);

    return 0;
}
