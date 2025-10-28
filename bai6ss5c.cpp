#include<stdio.h>
int main(){
	double a,b,kq=0;
	char kitu;
	
	printf("nhap la luot so thuc a va b :");
	scanf("%lf%lf",&a,&b);
		printf("nhap toan tu (+,-,*,/): ");
		scanf(" %c",&kitu);
	 
		switch(kitu){
			case'+':kq=a+b; printf("ket qua: %.2lf",kq);
			break;
			case'-':kq=a-b; printf("ket qua: %.2lf",kq);
			break;
			case'*':kq=a*b; printf("ket qua: %.2lf",kq);  
			break;
			case'/':if(b==0){printf("khong the chia");
				
			}else{ kq=a/b; printf("ket qua: %.2lf",kq); 
			
			}
			break;
			default: printf("toan tu khong hop le");
		}
	return 0;
}