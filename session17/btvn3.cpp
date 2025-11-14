#include <stdio.h>
#include <string.h>

int main() {
    char str1[200];
    char str2[200];

    printf("Nhap chuoi thu nhat: ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = 0;  // Xoa \n

    printf("Nhap chuoi thu hai: ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = 0;  // Xoa \n

    // N?i chu?i th? hai vào cu?i chu?i th? nh?t
    strcat(str1, str2);

    printf("Chuoi sau khi noi: %s\n", str1);

    return 0;
}

