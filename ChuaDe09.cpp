#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(){
	const int max = 100;
	int choose, isArrayEmpty=0, k, found;
	int arr[max];
	int n, elementMax, insertPosition, x, deletePosition;
	int temp;
	int sumNegative, sumPositive, a, b;
	
	do{
		printf("\n------------  MENU ---------------");
		printf("\n1. Nhap so luong phan tu va gia tri tung phan tu cho mang");
		printf("\n2. In ra gia tri cac phan tu trong mang");
		printf("\n3. Tinh tong tat ca so am va so duong trong mang");
		printf("\n4. In cac phan tu chia het cho 3");
		printf("\n5. Them moi 1 phan tu vao vi tri cu the");
		printf("\n6. Xoa 1 phan tu tai vi tri cu the");
		printf("\n7. Sap xep mang gian dan theo insertion sort");
		printf("\n8. Kiem tra su ton tai cua phan tu trong mang (Linear search)");
		printf("\n9. In ra cac phan tu nam trong khoang [a,b]");
		printf("\n10. Dao nguoc vi tri cac phan tu trong mang");
		printf("\n11. Thoat");
		
		printf("\nMoi ban chon: ");
		scanf("%d",&choose);
		switch(choose){
			case 1:
				do{
					printf("Nhap vao so phan tu cua mang: ");
					scanf("%d",&n);
					if(n<1 || n>max){
						printf("Loi - Nhap lai n\n");
					}
				}while(n<1 || n>max);
				
				for(int i=0;i<n;i++){
					printf("Nhap phan tu arr[%d]=",i);
					scanf("%d",&arr[i]);
				}
				isArrayEmpty = 1;
				break;
			case 2:
				if(isArrayEmpty==0){
					printf("\nMang rong");
				}else{
					printf("\nCac phan tu cua mang: \n");
					for(int i=0;i<n;i++){
						printf("%d  ",arr[i]);
					}
				}				
				break;
			case 3:
				if(isArrayEmpty==0){
					printf("\nMang rong");
				}else{
					sumNegative = 0;
					sumPositive = 0;
					for(int i=0;i<n;i++){
						if(arr[i]>0){
							sumPositive = sumNegative + arr[i];
						}else{
							sumNegative = sumNegative + arr[i];
						}
					}					
					printf("\nTong cac phan tu la so am trong mang: %d",sumNegative);
					printf("\nTong cac phan tu la so duong trong mang: %d",sumPositive);
				}
				
				break;
			case 4:
				if(isArrayEmpty==0){
					printf("\nMang rong!");
				}else{
					printf("\nCac phan tu chia het cho 3 \n");
					for(int i=0;i<n;i++){
						if(arr[i]%3==0){
							printf("%d  ",arr[i]);
						}
					}
				}
				
				break;
			case 5:
				if(n>max){
					printf("Mang day!");
				}else{
					printf("Nhap phan tu can them: ");
					scanf("%d",&x);
					printf("Nhap vi tri can them: ");
					scanf("%d",&insertPosition);
					if(insertPosition<0 || insertPosition>n){
						printf("Vi tri can them khong dung");
					}else{
						for(int j=n;j>insertPosition;j--){
							arr[j] = arr[j-1];
						}
						arr[insertPosition] = x;
						printf("\nDa them phan tu %d vao vi tri %d",x,insertPosition);
						n++;
					}
				}				
				break;
			case 6:
				if(isArrayEmpty==0){
					printf("\nMang rong");
				}else{
					printf("Nhap vao vi tri can xoa: ");
					scanf("%d",&deletePosition);
					if(deletePosition<0 || deletePosition>=n){
						printf("\nVi tri can xoa khong dung");
					}else{
						for(int j=deletePosition;j<n-1;j++){
							arr[j] = arr[j+1];
						}
						n--;
						printf("\nDa xoa phan tu o vi tri %d cua mang",deletePosition);
					}
				}
				break;
			case 7:
				if(isArrayEmpty==0){
					printf("\nMang rong");
				}else{
					printf("\nSap xep mang giam dan theo insertion sort\n");
					for(int i=1;i<n;i++){
						temp = arr[i];
						k = 0;
						while(k<i && arr[k]>arr[i]){
							k++;
						}
						for(int j=i;j>k;j--){
							arr[j] = arr[j-1];
						}
						arr[k] = temp;
					}
					for(int i=0;i<n;i++){
						printf("%d  ",arr[i]);
					}	
				}				
				break;
			case 8:
				if(isArrayEmpty==0){
					printf("\nMang rong");
				}else{
					printf("Nhap phan tu can tim: ");
					scanf("%d",&x);
					found = 0;
					
					for(int i=0;i<n;i++){
						if(arr[i]==x){
							found++;
						}
					}
					if(found==0){
						printf("\nPhan tu %d khong xuat hien trong mang",x);
					}else{
						printf("\nPhan tu %d xuat hien trong mang",x);
					}
				}				
				break;
			case 9:
				if(isArrayEmpty==0){
					printf("\nMang rong");
				}else{
					printf("Nhap vao gia tri cua a: ");
					scanf("%d",&a);
					do{
						printf("Nhap vao gia tri cua b: ");
						scanf("%d",&b);
						if(b<a){
							printf("\nLoi - Nhap lai b");
						}
					}while(b<a);
					
					printf("\nCac phan tu nam trong khoang [%d, %d] la: \n",a,b);
					for(int i=0;i<n;i++){
						if(arr[i]>=a && arr[i]<=b){
							printf("%d  ",arr[i]);
						}
					}
				}				
				break;
			case 10:
				if(isArrayEmpty==0){
					printf("\nMang rong");
				}else{
					printf("\nDao nguoc vi tri cac phan tu cua mang: \n");
					for(int i=0;i<n/2;i++){
						temp = arr[i];
						arr[i] = arr[n-1-i];
						arr[n-1-i] = temp;
					}
					for(int i=0;i<n;i++){
						printf("%d  ",arr[i]);
					}
				}
				break;
			case 11:
				exit(0);
			default:
				printf("Loi - ban khong nhap tu 1 den 11");
		}
	}while(1);
}

