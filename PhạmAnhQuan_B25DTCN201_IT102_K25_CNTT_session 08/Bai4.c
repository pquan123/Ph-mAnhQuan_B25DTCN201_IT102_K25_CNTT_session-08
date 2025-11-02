#include<stdio.h>
int main(){
	int a[5];
	printf("Nhap vao cac gia tri cua mang :");
	for(int i=0;i<5;i++){
		scanf("%d",&a[i]);
	}int max= a[0],min=a[0];
	for(int i=0;i<5;i++){
		if(a[i] >= max) max = a[i];
		if(a[i] <= min) min = a[i];
	}printf("Phan tu lon nhat :%d\n",max);
	printf ("Phan tu nho nhat :%d\n",min);
	return 0;
}
