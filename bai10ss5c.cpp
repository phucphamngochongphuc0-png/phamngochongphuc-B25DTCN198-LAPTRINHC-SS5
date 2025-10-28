#include <stdio.h>
long long tinh_tien_bac_thang(int so_kWh) {
    long long tien_bac_thang = 0;

    int GIA_BAC_1 = 1500;
    int GIA_BAC_2 = 2000;
    int GIA_BAC_3 = 2500;
    int GIA_BAC_4 = 3000;
    long long TIEN_MOC_50_KWH = (long long)50 * GIA_BAC_1;         
    long long TIEN_MOC_100_KWH = TIEN_MOC_50_KWH + (long long)50 * GIA_BAC_2; 
    long long TIEN_MOC_200_KWH = TIEN_MOC_100_KWH + (long long)100 * GIA_BAC_3; 
    if (so_kWh < 0) {
        return 0;
    }
    if (so_kWh > 200) {
        tien_bac_thang = TIEN_MOC_200_KWH;
        tien_bac_thang += (long long)(so_kWh - 200) * GIA_BAC_4;
    } else if (so_kWh > 100) {
        tien_bac_thang = TIEN_MOC_100_KWH;
        tien_bac_thang += (long long)(so_kWh - 100) * GIA_BAC_3;
    } else if (so_kWh > 50) {
        tien_bac_thang = TIEN_MOC_50_KWH;
        tien_bac_thang += (long long)(so_kWh - 50) * GIA_BAC_2;
    } else {
        tien_bac_thang = (long long)so_kWh * GIA_BAC_1;
    }
    return tien_bac_thang;
}

int main() {
    // Khai báo và gán giá trị cho các biến tỷ lệ phụ phí
    double PHU_PHI_GIA_DINH = 0.05; // 5%
    double PHU_PHI_KINH_DOANH = 0.10; // 10%
    double PHU_PHI_SAN_XUAT = 0.08; // 8%

    int so_kWh;
    int loai_ho;
    long long tien_bac_thang;
    double ti_le_phu_phi = 0.0;
    double phu_phi_tinh_duoc;
    double tong_tien_can_tra;

    printf("Nhap so dien tieu thu (kWh): ");
    scanf("%d", &so_kWh);
    printf("Chon Loai ho tieu dung (1: Gia dinh, 2: Kinh doanh, 3: San xuat): ");
    scanf("%d", &loai_ho);
    if (so_kWh < 0) {
        printf("Loi: So kWh tieu thu khong the am.\n");
        return 1;
    }
    tien_bac_thang = tinh_tien_bac_thang(so_kWh);
    switch (loai_ho) {
        case 1:
            ti_le_phu_phi = PHU_PHI_GIA_DINH;break;
        case 2:
            ti_le_phu_phi = PHU_PHI_KINH_DOANH; break;
        case 3:
            ti_le_phu_phi = PHU_PHI_SAN_XUAT; break;
        default:
            printf("Ma loai ho khong hop le. Phu phi se la 0%%.\n");
            ti_le_phu_phi = 0.0;
            
    }

    phu_phi_tinh_duoc = (double)tien_bac_thang * ti_le_phu_phi;
    tong_tien_can_tra = (double)tien_bac_thang + phu_phi_tinh_duoc;
    printf("So kWh tieu thu: %d kWh\n", so_kWh);
    printf("Tong tien dien bac thang: %lld VNĐ\n", tien_bac_thang);
    printf("Ti le phu phi: %.0f%%\n", ti_le_phu_phi * 100);
    printf("Phu phi da tinh: %.0f VNĐ\n", phu_phi_tinh_duoc);

    printf("**TONG TIEN CAN THANH TOAN: %.0f VNĐ**\n", tong_tien_can_tra);
    return 0;
}