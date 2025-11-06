#include <stdio.h>

int main() {
    int a[100], n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    // Loại bỏ phần tử trùng lặp
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                // Dịch trái các phần tử sau j
                for (int k = j; k < n - 1; k++) {
                    a[k] = a[k + 1];
                }
                n--;   // Giảm kích thước mảng
                j--;   // Kiểm tra lại vị trí j sau khi dịch
            }
        }
    }

    // In ra mảng sau khi loại trùng
    printf("\nMang sau khi loai bo phan tu trung lap:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}
