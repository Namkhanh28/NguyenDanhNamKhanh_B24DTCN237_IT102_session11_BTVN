#include <stdio.h>

int main() {
    int n = 5;       
    int number;      
    int array[5] = {10, 20, 30, 40, 50}; 
    int found = 0;   
    int position = -1; 
    printf("Cac phan tu trong mang la:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", array[i]);
    }
    printf("\n\nNhap so can tim: ");
    scanf("%d", &number);
    for (int i = 0; i < n; i++) {
        if (array[i] == number) {
            found = 1;
            position = i;
            break; 
        }
    }
    if (found) {
        printf("So %d duoc tim thay tai vi tri %d trong mang.\n", number, position);
    } else {
        printf("Khong tim thay so %d trong mang.\n", number);
    }
    return 0;
}
