#include <stdio.h>
#include <limits.h>  // Để sử dụng INT_MAX

#define MAX_SIZE 100  // Giới hạn kích thước mảng để an toàn

int main() {
    int arr[MAX_SIZE];
    int n;

    // Nhập số phần tử
    printf("Nhap so phan tu cua mang (n >= 2): ");
    if (scanf("%d", &n) != 1 || n < 2 || n > MAX_SIZE) {
        printf("Loi: So phan tu phai tu 2 den %d.\n", MAX_SIZE);
        return 1;
    }

    // Nhập giá trị các phần tử
    printf("Nhap gia tri cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        if (scanf("%d", &arr[i]) != 1) {
            printf("Loi: Gia tri khong hop le.\n");
            return 1;
        }
    }

    int buy_price = arr[0];  // Giá mua ở tháng đầu tiên
    int min_loss = INT_MAX;  // Khởi tạo lỗ thấp nhất với giá trị lớn nhất
    int has_loss = 0;        // Cờ kiểm tra có lỗ hay không

    // Duyệt từ tháng thứ 2 trở đi
    for (int i = 1; i < n; i++) {
        int loss = buy_price - arr[i];
        if (loss > 0) {  // Chỉ tính nếu lỗ (loss > 0)
            has_loss = 1;
            if (loss < min_loss) {
                min_loss = loss;
            }
        }
    }

    // In kết quả
    if (has_loss) {
        printf("So lo thap nhat: %d\n", min_loss);
    } else {
        printf("Ban co the ban co lai (khong co lo).\n");
    }

    return 0;
}
