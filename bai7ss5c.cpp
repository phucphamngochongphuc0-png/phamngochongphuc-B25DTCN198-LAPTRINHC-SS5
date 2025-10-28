#include <stdio.h>

int main() {
    char ky_tu_nhap;
    printf("Nhap vao mot ky tu bat ky: ");
    scanf(" %c", &ky_tu_nhap);
    if (ky_tu_nhap >= 'a' && ky_tu_nhap <= 'z') {
        char ky_tu_hoa = ky_tu_nhap - 32; 
        printf("Ky tu da nhap la chu cai thuong.\n");
        printf("Chu hoa tuong ung la: %c\n", ky_tu_hoa);
    } 
    else if (ky_tu_nhap >= 'A' && ky_tu_nhap <= 'Z') {
        char ky_tu_thuong = ky_tu_nhap + 32;
        printf("Ky tu da nhap la chu cai hoa.\n");
        printf("Chu thuong tuong ung la: %c\n", ky_tu_thuong);
    } 
    else {
        printf("Ky tu '%c' khong phai la chu cai.\n", ky_tu_nhap);
    }
    return 0;
}