#include<stdio.h>
#include<string.h>
int main(){
	char ten[100];
	int tuoi;
	
	printf("nhap ten:");
	fgets(ten,sizeof(ten),stdin);
	ten[strcspn(ten, "\n")] = 0;
	
	printf("nhap tuoi:");
	scanf("%d",&tuoi);
	
	printf("Ten cua ban la %s, ban %d tuoi",ten,tuoi);
}
