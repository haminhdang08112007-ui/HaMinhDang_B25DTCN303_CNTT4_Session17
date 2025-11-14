#include <stdio.h>
#include <string.h>

int main() {
    char str[200];
    char ch;
    
    // Nh?p chu?i
    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0;  // Xoa \n

    // Nh?p k? t? c?n xóa
    printf("Nhap ky tu can xoa: ");
    scanf("%c", &ch);

    int i, j = 0;
    char result[200];

    // Duy?t và lo?i b? k? t?
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] != ch) {
            result[j] = str[i];
            j++;
        }
    }
    result[j] = '\0';

    // In k?t qu?
    printf("Chuoi sau khi xoa ky tu '%c': %s\n", ch, result);

    return 0;
}

