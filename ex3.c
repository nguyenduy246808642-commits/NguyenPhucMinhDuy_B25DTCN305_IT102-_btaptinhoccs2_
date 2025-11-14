#include<stdio.h>
int main(){
	int arr[100];
	int i,n;
	int tong_le=0;
	printf("Nhap so luong phan tu:");
	scanf("%d",&n);
	
	for(i=0; i<n; i++){
		printf("arr[%d]:",i);
		scanf("%d",&arr[i]);
		if(arr[i]%2!=0){
			tong_le+=arr[i];
		}
	}
	printf("tong so le trong day la:%d",tong_le);
}

