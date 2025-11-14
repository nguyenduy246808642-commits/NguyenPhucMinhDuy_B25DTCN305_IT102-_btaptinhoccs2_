#include <stdio.h>

int main(){
    float so,tong=0;
    int count=0;

    printf("Nhap cac so (nhap 0 de ket thuc):\n");

    while(1){
        printf("Nhap so:");
        scanf("%f",&so);

        if (so==0){
            break; 
        }
        tong+=so;
        count++;    
    }

    if(count > 0){
        float trung_binh = tong / count;
        printf("Tong cac so: %.2f\n",tong);
        printf("Trung binh cong: %.2f\n",trung_binh);
    } else {
        printf("Khong co so nao duoc nhap\n");
    }

    return 0;
}

