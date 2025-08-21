#include<stdio.h>
#include<string.h>

void menu() {
    printf("\n========== MENU ==========\n");
    printf("1. Nhap vao chuoi\n");
    printf("2. In ra chuoi\n");
    printf("3. Dem so luong chu cai trong chuoi va in ra\n");
    printf("4. Dem so luong chu so trong chuoi va in ra\n");
    printf("5. Dem so luong ky tu dac biet trong chuoi va in ra\n");
    printf("6. Thoat\n");
    printf("========> Lua chon cua ban:");
}

void input(char str[]) {
    printf("Nhap vao chuoi bat ky:");
    fgets(str, 100, stdin);
    str[strcspn(str, "\n")] = '\0';
}

void displayStr(char str[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%c", str[i]);
    }
}

void anphabetStr(char str[], int size) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (str[i] >= 'a' && str[i] <= 'z' || str[i] >= 'A' && str[i] <= 'Z') {
            count++;
        }
    }
    printf("So luong chu cai trong chuoi la: %d", count);
}

void numbersStr(char str[], int size) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (str[i] >= '0' && str[i] <= '9') {
            count++;
        }
    }
    printf("So luong chu so co trong chuoi la: %d", count);
}

void symbolStr(char str[], int size) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (!(str[i] >= 'a' && str[i] <= 'z') && !(str[i] >= 'A' && str[i] <= 'Z') && !(str[i] >= '0' && str[i] <= '9')
            && str[i] != ' ') {
            count++;
        }
    }
    printf("So luong ky tu dac biet co trong chuoi la: %d", count);
}

int main() {
    int choice;
    char string[100];
    do {
        menu();
        scanf("%d", &choice);
        getchar();
        switch (choice) {
            case 1:
                input(string);
                break;
            case 2:
                int length = strlen(string);
                displayStr(string, length);
                break;
            case 3:
                anphabetStr(string, length);
                break;
            case 4:
                numbersStr(string, length);
                break;
            case 5:
                symbolStr(string, length);
                break;
            case 6:
                printf("Ban da thoat chuong trinh.");
                break;
            default:
                printf("Lua chon khong hop le. Vui long thu lai");
                break;
        }
    }while (choice != 6);
    return 0;
}