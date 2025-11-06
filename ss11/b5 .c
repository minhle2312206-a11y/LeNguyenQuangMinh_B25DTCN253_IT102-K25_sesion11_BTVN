#include <stdio.h>
#include <string.h>

int main() {
    char arr[5][50] = {"apple", "banana", "orange", "mango", "grape"};
    char input[50];
    int found = -1;  // Biến đánh dấu vị trí tìm thấy (-1 là chưa thấy)

    printf("Nhap chuoi can tim: ");
    fgets(input, sizeof(input), stdin);  
    input[strcspn(input, "\n")] = '\0';  // Xóa ký tự xuống dòng nếu có

    // Tìm kiếm tuyến tính
    for (int i = 0; i < 5; i++) {
        if (strcmp(arr[i], input) == 0) {
            found = i;
            break;
        }
    }

    if (found != -1) {
        printf("Chuoi '%s' duoc tim thay o vi tri %d.\n", input, found);
    } else {
        printf("Khong tim thay chuoi '%s' trong mang.\n", input);
    }

    return 0;
}
