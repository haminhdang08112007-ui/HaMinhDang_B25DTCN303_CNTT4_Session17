#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[100];
    int choice;

    // Nh?p chu?i
    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0'; // Xóa k? t? '\n'

    // Hi?n th? menu
    printf("\n===== MENU =====\n");
    printf("1. Chuyen thanh CHU HOA\n");
    printf("2. Chuyen thanh chu thuong\n");
    printf("Nhap lua chon: ");
    scanf("%d", &choice);

    // Th?c hi?n theo l?a ch?n
    if (choice == 1) {
        for (int i = 0; str[i] != '\0'; i++)
            str[i] = toupper(str[i]);  // Chuy?n sang ch? hoa
        printf("Chuoi chu HOA: %s\n", str);

    } else if (choice == 2) {
        for (int i = 0; str[i] != '\0'; i++)
            str[i] = tolower(str[i]);  // Chuy?n sang ch? thý?ng
        printf("Chuoi chu thuong: %s\n", str);

    } else {
        printf("Lua chon khong hop le!\n");
    }

    return 0;
}

