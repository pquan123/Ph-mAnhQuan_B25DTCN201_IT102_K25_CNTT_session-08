#include<stdio.h>
int main(){
	int a, b ;
	printf("Nhap so hang :");
	scanf("%d",&a);
	printf("Nhap so cot :");
	scanf("%d",&b);
	int arr[a][b];
	for(int i=0;i<a;i++){
		for(int j=0;j<b;j++){
			printf("Nhap phan tu hang %d cot %d :",i+1,j+1);
			scanf("%d",&arr[i][j]);
		}
	}printf("Ma tran vua nhap la :\n");
	for(int i=0;i<a;i++){
		for(int j=0;j<b;j++){
			printf(" %d",arr[i][j]);
		}printf("\n");
	}return 0;
}
