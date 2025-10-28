#include <stdio.h>
int main(void){
double l,t =0.0; //l là lương, t là thuế ạ
printf("nhap luong: ");
if (scanf("%lf",&l)!=1){puts("vui long nhap so");
 return 1;}
 
 if(l<0){puts("ban chua co luong");
 
 }else if(l<=5){t=l*0.05;
 }else if(l<=10){t=l*0.10;
 }else{t=l*0.15;
 }
 printf("thue thu nhap phai dong: %.2f trieu",t);
 return 0;
}