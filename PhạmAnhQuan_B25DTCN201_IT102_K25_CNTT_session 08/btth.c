#include <stdio.h>
int main() {
    int n, chon, vitri, giatri, timthay;
    int arr[100]; 

    printf("Nhap so phan tu ban dau: ");
    scanf("%d", &n);

    for(int i = 0; i < n; i++) {
        printf("Nhap phan tu arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }

    do {
        printf("\n---------- Quan ly danh sach so nguyen----------\n");
        printf("1. Them phan tu vao vi tri bat ky\n");
        printf("2. Xoa phan tu o vi tri bat ky\n");
        printf("3. Cap nhat gia tri tai vi tri bat ky\n");
        printf("4. Tim kiem phan tu trong mang\n");
        printf("5. Hien thi mang\n");
        printf("6. Thoat chuong trinh\n");
        printf("Lua chon cua ban (1-6): ");
        scanf("%d", &chon);

        switch(chon) {
            case 1:
                printf("Nhap vi tri muon them (0 -> %d): ", n);
                scanf("%d", &vitri);
                if(vitri < 0 || vitri > n) {
                    printf("? Vi tri khong hop le!\n");
                    break;
                }
                printf("Nhap gia tri muon them: ");
                scanf("%d", &giatri);

                for(int i = n; i > vitri; i--) {
                    arr[i] = arr[i - 1];
                }
                arr[vitri] = giatri;
                n++;
                printf("Da them thanh cong!\n");
                break;

            case 2:
                printf("Nhap vi tri muon xoa (0 -> %d): ", n - 1);
                scanf("%d", &vitri);
                if(vitri < 0 || vitri >= n) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }
                for(int i = vitri; i < n - 1; i++) {
                    arr[i] = arr[i + 1];
                }
                n--;
                printf("Da xoa thanh cong!\n");
                break;

            case 3:
                printf("Nhap vi tri muon cap nhat (0 -> %d): ", n - 1);
                scanf("%d", &vitri);
                if(vitri < 0 || vitri >= n) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }
                printf("Nhap gia tri moi: ");
                scanf("%d", &arr[vitri]);
                printf("Da cap nhat thanh cong!\n");
                break;

            case 4:
                printf("Nhap gia tri can tim: ");
                scanf("%d", &giatri);
                timthay = 0;   //1234567  // 4 
                for(int i = 0; i < n; i++) {
                    if(arr[i] == giatri) {
                        printf("Tim thay %d tai vi tri %d\n", giatri, i);
                        timthay = 1;
                    }else{
                    	printf("Khong tim thay gia tri");
					}
				}
               

            case 5:
                printf("Mang hien tai: ");
                for(int i = 0; i < n; i++) {
                    printf("%d ", arr[i]);
                }
                printf("\n");
                break;

            case 6:
                printf("Tam biet! Chuong trinh da ket thuc.\n");
                break;

            default:
                printf("Lua chon khong hop le! Vui long nhap tu 1 den 6.\n");
        }
    } while(chon != 6);
    return 0;
}

