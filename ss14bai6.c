#include <stdio.h>


int timMax(int a[], int n) {
    int max = a[0]; 
    for(int i = 1; i < n; i++) {
        if(a[i] > max) {
            max = a[i]; 
        }
    }
    return max; 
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

    
    int lonNhat = timMax(a, n);
    printf("Phan tu lon nhat trong mang la: %d\n", lonNhat);

    return 0;
}

