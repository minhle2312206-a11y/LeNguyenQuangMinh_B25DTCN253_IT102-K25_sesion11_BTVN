#include <stdio.h>
#include <limits.h>  

int main() {
    int a[] = {5, 3, 8, 1, 9};
    int n = sizeof(a) / sizeof(a[0]);  

    if (n < 2) {
        printf("Loi: Mang phai co it nhat 2 phan tu.\n");
        return 1;
    }

    int max1 = a[0];
    int max2 = INT_MIN;

    for (int i = 1; i < n; i++) {
        if (a[i] > max1) {
            max2 = max1;
            max1 = a[i];
        } else if (a[i] > max2 && a[i] < max1) {
            max2 = a[i];
        }
    }

    if (max2 == INT_MIN) {
        printf("Loi: Khong co phan tu lon thu hai trong mang.\n");
        return 1;
    }
    printf("Phan tu lon nhat: %d\n", max1);
    printf("Phan tu lon thu hai: %d\n", max2);

    return 0;
}
