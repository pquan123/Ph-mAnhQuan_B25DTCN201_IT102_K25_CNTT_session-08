#include<stdio.h>
int main(){
	int a,b;
	printf("Nhap so hang :");
	scanf("%d",&a);
	printf("Nhap so cot :");
	scanf("%d",&b);
	int arr[a][b];
	for(int i=0;i<a;i++){
		for(int j=0;j<b;j++){
			printf("Nhap vao phan tu cua hang %d cot %d :",i+1,j+1);
			scanf("%d",&arr[i][j]);
		}
	}printf("Mang sau khi nhap la :\n");
	for(int i=0;i<a;i++){
		for(int j=0;j<b;j++){
			printf("%d ",arr[i][j]);
		}printf("\n");
	}printf("\n");
		
	printf("Cac phan tu cua mang nam tren bien la :\n");
	for(int i=0;i<a;i++){
		if(i==0 || i == (a-1)){
			for(int j = 0;j<b;j++){
				printf("%d ",arr[i][j]);
			}
		}else{
			for(int j = 0;j<b;j++){
				if(j==0 || j==(b-1)){
					printf("%d ",arr[i][j]);
				}else{
					printf("  ");
				}	
			}
		}printf("\n");
	}return 0;
}
