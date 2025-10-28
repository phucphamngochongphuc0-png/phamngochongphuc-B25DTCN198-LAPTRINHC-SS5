#include<stdio.h>
int main(){
	int t; //tuoi
	float p=0, g=0;//phan tram gia phai tra, gia tien phai tra
	const int gMacDinh = 20000; //gán 20k làm hằng số  
	printf("nhap tuoi: ");
	
	scanf("%d",&t);
	
	if(t<0||t>150){printf("tuoi khong hop le");
	}
	if(t<0){return 0;
	} else if(t<6){p=0;
	}else if(t<18){p=0.5;
	}else if(t>60){p=0.7;
	}
	
	if(t>=0 && t<=150){g= gMacDinh *p;
	}
printf("so tien ve: %0.f VND",g);
	
}