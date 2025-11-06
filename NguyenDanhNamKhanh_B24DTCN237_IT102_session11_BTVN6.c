#include <stdio.h>
int main() {
    int array[] = {4, 2, 4, 5, 2, 3, 4, 2, 2};
    int n = 9; 
    int mostElement = array[0]; 
    int maxCount = 1;           
    for (int i = 0; i < n; i++) {
        int count = 0; 
        for (int j = 0; j < n; j++) {
            if (array[i] == array[j]) {
                count++;
            }
        }
        if (count > maxCount) {
            maxCount = count;
            mostElement = array[i];
        }
    }
    printf("Phan tu xuat hien nhieu nhat trong mang la: %d\n", mostElement);
    printf("So lan xuat hien: %d\n", maxCount);
    return 0;
}
