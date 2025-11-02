#include <stdio.h>
int main() {
    int a[5], sum = 0;
    printf("Nhap vao cac gia tri trong mang:");
    for (int i = 0; i < 5; i++) {
        scanf("%d", &a[i]);
    }printf("Cac so chan trong mang la: ");
    for (int i = 0; i < 5; i++) {  
        if (a[i] % 2 == 0) {
            printf("%d ", a[i]);
            sum++;
        }
    }if (sum == 0) {
        printf("Mang khong co so chan");
    }
    return 0;
}

