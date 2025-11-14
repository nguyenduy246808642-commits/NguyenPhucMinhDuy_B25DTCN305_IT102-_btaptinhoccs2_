#include<stdio.h>
int main(){
	int tuoi;

	do{
	printf("nhap tuoi:");
	scanf("%d",&tuoi);
	
	if(tuoi<1 || tuoi>100){
		printf("tuoi khong hop le\n");
	}
	}while(tuoi<1 || tuoi>100);
	
	if(tuoi<=12){
		printf("tre em");
	}else if(tuoi>=13 && tuoi<=17){
		printf("thanh thieu nien");
	}else if(tuoi>=18 && tuoi<=59){
		printf("nguoi lon");
	}else{
		printf("nguoi cao tuoi");
	}
    }

