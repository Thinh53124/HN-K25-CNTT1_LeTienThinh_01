#include <stdio.h>

int main() {
    int arr[100];
    int n = 0;      
    int choice, i, j, insert, value, tmp;
    int found = 0;
    do {
        printf("\n\n************** MENU **************");
        printf("\n1. Nhap gia tri tung phan tu cho mang");
        printf("\n2. In mang");
        printf("\n3. In cac so nguyen to trong mang");
        printf("\n4. Tim gia tri nho nhat trong mang");
        printf("\n5. Them phan tu vao vi tri cu the");
        printf("\n6. Xoa phan tu tai vi tri cu the");
        printf("\n7. Sap xep mang tang dan");
        printf("\n8. Kiem tra su ton tai cua phan tu trong mang");
        printf("\n9. In so le truoc – so chan sau (giu nguyen thu tu)");
        printf("\n10. Sap xep mang nguoc lai");
        printf("\n0. Thoat");
        printf("\nHay chon chuc nang: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                printf("Nhap so luong phan tu: ");
                scanf("%d", &n);
                for (i = 0; i < n; i++) {
                    printf("arr[%d] = ", i);
                    scanf("%d", &arr[i]);
                }
                break;

            case 2:
                if(n == 0){
				printf("Mang chua co phan tu!\n"); 
				break; 
				}
                printf("Mang hien tai: ");
                for(int i=0;i<n;i++){
				printf("%d ", arr[i]);
				}
                printf("\n");
                break;

            case 3:
                if(n == 0){
				printf("Mang chua co phan tu!\n"); 
				break; 
				}
                printf("Cac so nguyen to: ");
                for(i=0;i<n;i++){
                    int x = arr[i], check = 1;
                    if(x < 2) continue;
                    for(j=2;j*j<=x;j++){
                        if(x % j == 0){
                            check = 0;
                            break;
                        }
                    }
                    if(check){
					printf("%d ", x);
                }
            	}
                break;

            case 4:
                if(n == 0){ 
				printf("Mang chua co phan tu!\n");
				break; 
				}
                {
                	int min = arr[0];
                    for(i=1;i<n;i++){
                        if(arr[i] < min){
						min = arr[i];
						}
                    }
                    printf("Gia tri nho nhat: %d\n", min);
                }
                break;

            case 5:
                if(n >= 100){ 
				printf("Mang da day!\n"); 
				break; 
				}
                printf("Nhap vi tri muon chen (0 -> %d): ", n);
                scanf("%d", &insert);
                printf("Nhap gia tri: ");
                scanf("%d", &value);
                if(insert < 0 || insert > n){
				printf("Vi tri khong hop le!\n"); 
				break; 
				}
                for(i=n; i>insert; i--) arr[i] = arr[i-1];
                arr[insert] = value;
                n++;
                break;

            case 6:
                if(n == 0){ printf("Mang rong!\n"); break; }
                printf("Nhap vi tri muon xoa (0 -> %d): ", n-1);
                scanf("%d", &insert);
                if(insert < 0 || insert >= n){ printf("Vi tri khong hop le!\n"); 
				break; 
				}
                for(i=insert; i<n-1; i++) arr[i] = arr[i+1];
                n--;
                break;

            case 7:
                if(n == 0){ printf("Mang rong!\n");
				 break; 
				 }
                for(i=0;i<n-1;i++){
                    for(j=i+1;j<n;j++){
                        if(arr[i] > arr[j]){
                            tmp = arr[i]; arr[i] = arr[j]; arr[j] = tmp;
                        }
                    }
                }
                printf("Mang sau khi sap xep tang: ");
                for(i=0;i<n;i++){
				printf("%d ", arr[i]);
				}
                break;

            case 8:
                if(n == 0){ printf("Mang rong!\n"); 
				break; 
				}
                printf("Nhap gia tri can tim: ");
                scanf("%d", &value);
                for(i=0;i<n;i++){
                    if(arr[i] == value){
                        found = 1;
                        break;
                    }
                }
                if(found){
				printf("Ton tai trong mang tai vi tri %d\n", i);
                }else{
				printf("Khong ton tai trong mang\n");
            	}
				break;
            case 10:
                if(n == 0){ 
				printf("Mang rong!\n");
				 break;
				}
                for(i=0;i<n-1;i++){
                    for(j=i+1;j<n;j++){
                        if(arr[i] < arr[j]){
                            tmp = arr[i]; arr[i] = arr[j]; arr[j] = tmp;
                        }
                    }
                }
                printf("Mang sau khi sap xep giam: ");
                for(i=0;i<n;i++) printf("%d ", arr[i]);
                break;

            default:
                printf("Thoat chuong trinh!\n");
                return 0;
        }
    } while(1);
}
