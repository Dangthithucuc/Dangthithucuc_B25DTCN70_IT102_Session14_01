#include <stdio.h>


int inMang(int a[], int n) {
    printf("Cac phan tu trong mang la: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
    return n; 
}

int main() {
    int a[100];
    int n;

    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    for(int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }

    int soLuong = inMang(a, n);
    printf("So luong phan tu trong mang la: %d\n", soLuong);

    return 0;
}

