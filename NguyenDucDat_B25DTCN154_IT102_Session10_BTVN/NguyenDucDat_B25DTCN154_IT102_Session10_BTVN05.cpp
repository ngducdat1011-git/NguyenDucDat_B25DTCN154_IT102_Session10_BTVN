#include <stdio.h>

int main() {
    int n, i, x; 
	int count = 0;
    
    printf("Nhap so phan tu: ");
    scanf("%d", &n);
    
    int array[n];
    
    printf("Nhap cac phan tu:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &array[i]);
    }
    
    printf("Nhap so can tim: ");
    scanf("%d", &x);
    
    for(i = 0; i < n; i++) {
        if(array[i] == x) {
            count++;
        }
    }
    
    printf("So lan xuat hien cua phan tu can tim la: %d\n", count);
    
    return 0;
}
