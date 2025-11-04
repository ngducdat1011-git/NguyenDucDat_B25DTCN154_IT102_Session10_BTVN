#include <stdio.h>

int main() {
    int n, i, j;
	int temp, hoanDoi;
    
    printf("Nhap so phan tu: ");
    scanf("%d", &n);
    
    int array[n];
    
    printf("Nhap cac phan tu:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &array[i]);
    }
    
    for(i = 0; i < n - 1; i++) {
        hoanDoi = 0;
        
        for(j = 0; j < n - i - 1; j++) {
            if(array[j] > array[j+1]) {
                temp = array[j];
                array[j] = array[j+1];
                array[j+1] = temp;
                hoanDoi = 1;
            }
        }
        
        if(hoanDoi == 0) {
            break;
        }
    }
    
    printf("Mang sau khi sap xep theo thu tu tang dan:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");
    
    return 0;
}
