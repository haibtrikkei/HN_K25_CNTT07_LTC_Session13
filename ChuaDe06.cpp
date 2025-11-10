#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(){
	const int max = 100;
	int choose, isArrayEmpty=0, k, found;
	int arr[max];
	int n, elementMax, insertPosition, x, deletePosition;
	int temp;
	int low, hight, mid;
	
	do{
		printf("\n------------  MENU ---------------");
		printf("\n1. Nhap so luong phan tu va gia tri tung phan tu cho mang");
		printf("\n2. In ra gia tri cac phan tu trong mang");
		printf("\n3. In cac phan tu co chi so chan trong mang");
		printf("\n4. In ra gia tri lon nhat cua cac phan tu");
		printf("\n5. Them moi 1 phan tu vao vi tri cu the");
		printf("\n6. Xoa 1 phan tu tai vi tri cu the");
		printf("\n7. Sap xep mang gian dan theo insertion sort");
		printf("\n8. Kiem tra su ton tai cua phan tu trong mang (binary search)");
		printf("\n9. In ra cac phan tu chi xuat hien dung 1 lan");
		printf("\n10. Tim va in cac cap phan tu trong mang co tong bang k");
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
					printf("\nCac phan tu co chi so chan\n");
					for(int i=0;i<n;i++){
						if(i%2==0){
							printf("%d  ",arr[i]);
						}					
					}
				}
				
				break;
			case 4:
				if(isArrayEmpty==0){
					printf("\nMang rong!");
				}else{
					elementMax = arr[0];
					for(int i=1;i<n;i++){
						if(arr[i]>elementMax){
							elementMax = arr[i];
						}
					}
					printf("\nPhan tu lon nhat trong la: %d",elementMax);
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
					
					low = 0;
					hight = n-1;
					while(low<=hight){
						mid = (low+hight)/2;
						if(arr[mid]==x){
							found++;						
						}else{
							if(arr[mid]>x){
								//mang giam dan nen phai tim sang phai
								low = mid+1;
							}else{
								hight = mid-1;
							}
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
					printf("\nCac phan tu xuat hien dung 1 lan: \n");
					for(int i=0;i<n;i++){
						int count = 0;
						for(int j=0;j<n;j++){
							if(arr[j]==arr[i]){
								count++;
							}
						}
						if(count==1){
							printf("%d  ",arr[i]);
						}
					}
				}				
				break;
			case 10:
				if(isArrayEmpty==0){
					printf("\nMang rong");
				}else{
					printf("Nhap gia tri cua k: ");
					scanf("%d",&k);
					
					printf("\nCac cap phan tu cua mang co tong bang %d la: ",k);
					for(int i=0;i<n-1;i++){
						for(int j=i+1;j<n;j++){
							if(arr[i]+arr[j]==k){
								printf("\nCap phan tu (arr[%d]=%d, arr[%d]=%d)",i,arr[i],j,arr[j]);
							}
						}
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

