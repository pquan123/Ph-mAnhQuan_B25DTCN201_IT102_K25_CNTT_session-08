#include<stdio.h>
int main(){
	int a[5];
	printf("nhap cac gia tri cua mang :");
	for(int i=0;i<5;i++){
		scanf("%d",&a[i]);
	}printf("mang sau khi doi :");
	for(int i=0;i<5;i++){
		if(a[i]%2==0){
			a[i]+=3;
			printf("%d ",a[i]);
		}else{
			a[i]+=2;
			printf("%d ",a[i]);
		}
	}return 0;
		
}
