#include <stdio.h>
int main() {
    int so_m3_nuoc;
    long long tong_tien = 0; 
    const int GIA_BAC_1 = 6000; //gán hết thành hằng số 
    const int GIA_BAC_2 = 7000;
    const int GIA_BAC_3 = 8500;
    const int GIA_BAC_4 = 10000;

    const long long TIEN_MOC_10_M3 = (long long)10 * GIA_BAC_1; // 60k
    const long long TIEN_MOC_20_M3 = TIEN_MOC_10_M3 + (long long)10 * GIA_BAC_2; // 130k
    const long long TIEN_MOC_30_M3 = TIEN_MOC_20_M3 + (long long)10 * GIA_BAC_3; // 215k

    printf("Nhap so met khoi nuoc tieu thu trong thang: ");
    scanf("%d", &so_m3_nuoc);
    if (so_m3_nuoc < 0) {
        printf("Loi: So met khoi nuoc khong the am.\n");
        return 1;
    } if (so_m3_nuoc > 30) {
        tong_tien = TIEN_MOC_30_M3; 
        tong_tien += (long long)(so_m3_nuoc - 30) * GIA_BAC_4;
    } else if (so_m3_nuoc > 20) {
        tong_tien = TIEN_MOC_20_M3; 
        tong_tien += (long long)(so_m3_nuoc - 20) * GIA_BAC_3;
    }  else if (so_m3_nuoc > 10) {
        tong_tien = TIEN_MOC_10_M3; 
        tong_tien += (long long)(so_m3_nuoc - 10) * GIA_BAC_2;
    } else { 
        tong_tien = (long long)so_m3_nuoc * GIA_BAC_1;
    }
    printf("\n--- KET QUA ---\n");
    printf("So met khoi tieu thu: %d m3\n", so_m3_nuoc);
    printf("TONG SO TIEN PHAI TRA: %lld VNĐ\n", tong_tien);
    return 0;
}