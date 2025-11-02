#include<stdio.h>
int main(){
	int n;
	printf("nhap so phan tu mang :");
	scanf("%d",&n);
	int a[n];
	printf("Nhap cac phan tu cua mang :");
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
	}for(int i=0;i<n;i++){
		printf("phan tu thu %d la : %d\n",i+1,a[i]);
	}return 0;
}
