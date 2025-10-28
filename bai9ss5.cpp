#include <stdio.h>

int main() {

    const long long LUONG_CO_BAN_MOT_NGAY = 160000; 
    const int NGAY_CONG_MOC_THUONG = 26;
    const long long THUONG_MOT_NGAY_VUOT = 200000;
    const long long PHU_CAP_NHAN_VIEN = 500000;
    const long long PHU_CAP_TO_TRUONG = 1000000;
    const long long PHU_CAP_QUAN_LY = 2000000;
    float he_so_luong;
    int so_ngay_cong;
    int chuc_vu_code;
    long long phu_cap = 0;
    long long thuong = 0;
    long long luong_thuc_lanh = 0;
    printf("Nhap He so luong (vi du: 1.5, 2.0): ");
    scanf("%f", &he_so_luong);
    printf("Nhap So ngay cong trong thang: ");
    scanf("%d", &so_ngay_cong);
    printf("Chon Chuc vu (1: Nhan vien, 2: To truong, 3: Quan ly): ");
    scanf("%d", &chuc_vu_code);
    switch (chuc_vu_code) {
        case 1:
            phu_cap = PHU_CAP_NHAN_VIEN;break;
        case 2:
            phu_cap = PHU_CAP_TO_TRUONG;break;
        case 3:
            phu_cap = PHU_CAP_QUAN_LY; break;
        default:
            printf(" Ma chuc vu khong hop le (%d). Phu cap se la 0 VND", chuc_vu_code);
            phu_cap = 0;   break;
    }
    if (so_ngay_cong > NGAY_CONG_MOC_THUONG) {
        int so_ngay_vuot = so_ngay_cong - NGAY_CONG_MOC_THUONG;
        thuong = (long long)so_ngay_vuot * THUONG_MOT_NGAY_VUOT;
    }
    luong_thuc_lanh = (long long)(so_ngay_cong * LUONG_CO_BAN_MOT_NGAY * he_so_luong) + phu_cap + thuong;
    printf("1. Luong co ban (NgayCong * 160000 * HeSoLuong): %lld VNĐ\n", (long long)(so_ngay_cong * LUONG_CO_BAN_MOT_NGAY * he_so_luong));
    printf("2. Phu cap chuc vu: %lld VNĐ\n", phu_cap);
    printf("3. Thuong ngay cong: %lld VNĐ\n", thuong);

    printf("TONG LUONG THUC LANH: %lld VNĐ\n", luong_thuc_lanh);
}