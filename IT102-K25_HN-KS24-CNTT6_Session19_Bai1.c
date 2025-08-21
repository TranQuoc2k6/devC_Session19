#include<stdio.h>

void input(int arr[], int *size) {
    printf("Nhap so phan tu:");
    scanf("%d", size);
    for (int i = 0; i < *size; i++) {
        printf("Nhap phan tu thu %d:", i + 1);
        scanf("%d", &arr[i]);
    }
}

void displayArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("array[%d] = %d\n", i, arr[i]);
    }
}

void sum(int arr[], int size) {
    int total = 0;
    for (int i = 0; i < size; i++) {
        total += arr[i];

    }
    printf("Tong cac phan tu trong mang la: %d", total);
}

void maxElement(int arr[], int size) {
    int max = 0;
    for (int i = 0; i < size; i++) {
        if (max < arr[i]) {
            int temp = max;
            max = arr[i];
            arr[i] = temp;
        }
    }
    printf("Phan tu lon nhat trong mang la: %d", max);
}

int main() {
    int array[100];
    int length = sizeof(array)/sizeof(int);
    int choice;
    do {
        printf("\n========== MENU ==========\n");
        printf("1. Nhap vao phan tu va tung phan tu\n");
        printf("2. Hien thi cac phan tu trong mang\n");
        printf("3. Tinh do dai mang\n");
        printf("4. Tinh tong cac phan tu trong mang\n");
        printf("5. Hien thi phan tu lon nhat\n");
        printf("6. Thoat\n");
        printf("======> Nhap lua chon cua ban: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                input(array, &length);
                break;
            case 2:
                displayArray(array, length);
                break;
            case 3:
                printf("Do dai cua mang la: %d", length);
                break;
            case 4:
                sum(array, length);
                break;
            case 5:
                maxElement(array, length);
                break;
            case 6:
                printf("Da thoat chuong trinh!!!\n");
                break;
            default:
                printf("Lua chon khong hop le. Vui long thu lai!!!\n");
                break;
        }
    }while (choice != 6);

    return 0;
}