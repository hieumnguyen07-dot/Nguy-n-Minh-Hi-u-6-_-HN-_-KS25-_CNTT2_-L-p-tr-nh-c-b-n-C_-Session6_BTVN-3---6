#include <stdio.h>

int main() {
    float a, b;
    int choice;
    float kq;
    
    printf("Nhap so thu nhat: ");
    scanf("%f", &a);
    printf("Nhap so thu hai: ");
    scanf("%f", &b);

    do {
        printf("\n===== MENU =====\n");
        printf("1. Tong 2 so\n");
        printf("2. Hieu 2 so\n");
        printf("3. Tich 2 so\n");
        printf("4. Thuong 2 so\n");
        printf("5. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);
        
        switch (choice) {
            case 1:
                kq = a + b;
                printf("Tong = %.2f\n", kq);
                break;
            case 2:
                kq = a - b;
                printf("Hieu = %.2f\n", kq);
                break;
            case 3:
                kq = a * b;
                printf("Tich = %.2f\n", kq);
                break;
            case 4:
                if (b != 0) {
                    kq = a / b;
                    printf("Thuong = %.2f\n", kq);
                } else {
                    printf("Loi: Khong the chia cho 0!\n");
                }
                break;
            case 5:
                printf("Chuong trinh ket thuc.\n");
                break;
            default:
                printf("Lua chon khong hop le, vui long chon lai!\n");
        }
    } while (choice != 5);

    return 0;
}

