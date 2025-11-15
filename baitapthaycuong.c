#include <stdio.h>

int main() {
    int a[100];
    int n=0;      
    int choice ;

    do {
        printf("\n---------- MENU ----------\n");
        printf("1. Khoi tao mang ban dau\n");
        printf("2. Hien thi danh sach phan tu\n");
        printf("3. Chen phan tu vao vi tri\n");
        printf("4. Xoa phan tu theo vi tri\n");
        printf("5. Cap nhat gia tri theo vi tri\n");
        printf("6. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice );

        if (choice==1) {
            printf("Nhap so luong phan tu: ");
            scanf("%d",&n);
            for (int i=0;i<n;i++ ) {
                printf("Nhap phan tu %d: ",i);
                scanf("%d",&a[i]);
            }
            printf("=> da khoi tao xong!\n");
        }

        else if (choice== 2) {
            printf("Mang: [ ");
            for (int i = 0; i <n;i++) printf("%d ",a[i]);
            printf("]\n");
        }

        else if (choice ==3) {
            int vt, x;
            printf("Nhap vi tri can chen: ");
            scanf("%d", &vt);
            printf("Nhap gia tri can chen: ");
            scanf("%d", &x);

            if (vt < 0|| vt> n) {
                printf("Vi tri khong hop le!\n");
            } else {
                for (int i= n;i>vt;i--) {
                    a[i] = a[i-1];
                }
                a[vt] =x;
                n++;
                printf("=> da chen thanh cong!\n");
            }
        }

        else if (choice == 4) {
            int vt;
            printf("Nhap vi tri can xoa: ");
            scanf("%d", &vt);

            if (vt <0|| vt>= n) {
                printf("Vi tri khong hop le!\n");
            } else {
                for (int i =vt; i< n- 1;i++) {
                    a[i] = a[i+1];
                }
                n--;
                printf("=> Xoa thanh cong!\n");
            }
        }

        else if (choice == 5) {
            int vt, x;
            printf("Nhap vi tri can cap nhat: ");
            scanf("%d",&vt);
            printf("Nhap gia tri moi: ");
            scanf("%d", &x);

            if (vt < 0 ||vt >=n) {
                printf("Vi tri khong hop le!\n");
            } else {
                a[vt] = x;
                printf("=> Cap nhat thanh cong!\n");
            }
        }

    } while (choice!= 6);

    return 0;
}

