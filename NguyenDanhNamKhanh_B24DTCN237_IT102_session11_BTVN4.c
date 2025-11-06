#include <stdio.h>
int main() {
   
    int array[] = {15, 8, 22, 4, 30, 10};
    int n = 6; 
    if (n < 2) {
        printf("Loi: Mang phai co it nhat 2 phan tu!\n");
        return 0; 
    }
    int max1, max2;
    if (array[0] > array[1]) {
        max1 = array[0];
        max2 = array[1];
    } else {
        max1 = array[1];
        max2 = array[0];
    }
    for (int i = 2; i < n; i++) {
        if (array[i] > max1) {
            max2 = max1;
            max1 = array[i];
        } else if (array[i] > max2 && array[i] != max1) {
            max2 = array[i];
        }
    }
    if (max1 == max2) {
        printf("Khong co phan tu lon thu hai trong mang.\n");
    } else {
        printf("Phan tu lon nhat la: %d\n", max1);
        printf("Phan tu lon thu hai la: %d\n", max2);
    }

    return 0;
}
