#include <stdio.h>

int main() {
    int n, i, x;
    
    printf("Nhap so phan tu: ");
    scanf("%d", &n);
    
    int array[n];
    
    printf("Nhap cac phan tu:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &array[i]);
    }
    
    printf("Nhap so can tim: ");
    scanf("%d", &x);
    
    int left = 0;
    int right = n - 1;
    int mid;
    int timThay = 0;
    
    while(left <= right) {
        mid = left + (right - left) / 2;
        
        if(array[mid] == x) {
            printf("%d\n", mid);
            timThay = 1;
            break;
        }
        else if(array[mid] < x) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }
    
    if(timThay == 0) {
        printf("Khong tim thay\n");
    }
    
    return 0;
}
