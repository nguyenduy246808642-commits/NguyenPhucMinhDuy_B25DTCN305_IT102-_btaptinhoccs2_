#include<stdio.h>
int main(){
	int a,b;
	int choose;
	int i;
	   printf("nhap a:");
	   scanf("%d",&a);
	   printf("nhap b:");
	   scanf("%d",&b);
	
	do{
		printf("\n----------------------MENU----------------------\n");
		printf("\n 1.Tinh tong hai so\n");
		printf("\n 2.Tinh hieu hai so\n");
		printf("\n 3.Tinh tich hai so\n");
		printf("\n 4.thoat\n");
		printf("\n------------------------------------------------\n");
		printf("moi nhap lua chon:");
		scanf("%d",&choose);
		switch(choose){
			case 1:{
				int sum=a+b;
				printf("tong hai so la:%d",sum);
				break;
			}
			case 2:{
				int hieu;
				if(a>b){
					hieu=a-b;
					printf("hieu cua hai so la:%d",hieu);
				}else{
					hieu=b-a;
					printf("hieu cua hai so la:%d",hieu);
				}
				break;
			}
			case 3:{
				int tich;
				tich=a*b;
				printf("tich cua hai so la:%d",tich);
				break;
			}
			case 4:{
				printf("chuong trinh ket thuc");
				break;
			}
			
			default:{
				printf("lua chon khong hop le");
				break;
			}
		}
		
	}while(1);
	return 0;
	
	
}


