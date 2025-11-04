#include <stdio.h>

int main() {
    int n; 
    printf("Nhap so luong san pham (n): ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("So luong san pham khong hop le.\n");
        return 1;
    }

    int number[n]; 
    int price_sorted[n]; 
    
    printf("Nhap gia ban cua %d san pham (cach nhau boi khoang trang):\n", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &number[i]) != 1) {
            printf("Gia tri nhap vao khong hop le.\n");
            return 1;
        }

        price_sorted[i] = number[i];
    }

    int product_id; 
    printf("Nhap ma san pham (index) ban muon tim: ");
    if (scanf("%d", &product_id) != 1) {
        printf("Ma san pham khong hop le.\n");
        return 1;
    }

    printf("\n--- Output ---\n");
    if (product_id >= 1 && product_id <= n) {
        int found_price = number[product_id - 1];
        printf("Gia cua san pham voi ma ID %d: %d\n", product_id, found_price);
    } else {
        printf("Khong tim thay san pham voi ma ID %d.\n", product_id);
    }
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (price_sorted[j] > price_sorted[j + 1]) {
                int temp = price_sorted[j];
                price_sorted[j] = price_sorted[j + 1];
                price_sorted[j + 1] = temp;
            }
        }
    }


    printf("Danh sach gia san pham sau khi sap xep: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", price_sorted[i]);
    }
    printf("\n");
    return 0;
}
