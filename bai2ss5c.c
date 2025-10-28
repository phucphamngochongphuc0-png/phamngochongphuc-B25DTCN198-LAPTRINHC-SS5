#include<stdio.h>
int main(void){
	double a,b;
	printf("nhap lan luot 2 so thuc a va b: ");
	scanf("%lf%lf", &a, &b);
	
	if(a==0){
	if(b==0){printf("phuong trinh co vo so nghiem");
	}else{printf("phuong trinh vo nghiem");
	}	
		
		
	}else{ float x = -b/a;
	printf("phuong trinh co nghiem x= %g",x);
	}
	
	
	return 0;
}