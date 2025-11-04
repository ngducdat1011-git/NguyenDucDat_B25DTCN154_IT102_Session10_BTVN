#include <stdio.h>

int main() {
    int array[] = {2,4,6,8,10};
    int n = 7;
    int i, x;
    int timThay = 0; 
    
    printf("Nhap so can tim: ");
    scanf("%d", &x);
    
    for(i = 0; i < n; i++) {
        if(array[i] == x) {
            printf("Chi so cua phan tu can tim la %d\n", i); 
            timThay = 1;
            break; 
        }
    }
    if(timThay == 0) {
        printf("Khong tim thay\n");
    }
    
    return 0;
}
