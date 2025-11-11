#include <stdio.h>


void inMang(int a[], int n) {
    printf("Cac phan tu trong mang la: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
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

    
    inMang(a, n);

    return 0;
}

