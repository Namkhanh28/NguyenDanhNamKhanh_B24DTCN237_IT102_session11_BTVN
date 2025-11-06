#include <stdio.h>
int main() {
    int array[] = {1, 2, 3, 4, 5, 6, 7, 8, 12, 23, 36};
    int len = sizeof(array) / sizeof(array[0]);
    int x;
    int left = 0, right = len - 1, mid;
    int found = 0;

    // In mảng
    printf("Mang da sap xep tang dan la: ");
    for (int i = 0; i < len; i++) {
        printf("%d ", array[i]);
    }

    // Nhập phần tử cần tìm
    printf("\nNhap gia tri can tim: ");
    scanf("%d", &x);

    // Binary Search
    while (left <= right) {
        mid = (left + right) / 2;

        if (array[mid] == x) {
            found = 1;
            break;
        } else if (array[mid] < x) {
            left = mid + 1;  // tìm bên phải
        } else {
            right = mid - 1; // tìm bên trái
        }
    }

    // Kết quả
    if (found == 1) {
        printf("Phan tu %d duoc tim thay tai vi tri thu %d (chi so bat dau tu 0)\n", x, mid);
    } else {
        printf("Khong tim thay phan tu %d trong mang.\n", x);
    }

    return 0;
}
