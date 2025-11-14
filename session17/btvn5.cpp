#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str1[200], str2[200];

    // Nh?p chu?i th? nh?t
    printf("Nhap chuoi thu nhat: ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = 0;

    // Nh?p chu?i th? hai
    printf("Nhap chuoi thu hai: ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = 0;

    // So sánh không phân bi?t hoa - thý?ng
    int i = 0;
    int same = 1;  // gi? s? gi?ng nhau

    while (str1[i] != '\0' || str2[i] != '\0') {
        if (tolower(str1[i]) != tolower(str2[i])) {
            same = 0;
            break;
        }
        i++;
    }

    if (same)
        printf("Giong nhau\n");
    else
        printf("Khac nhau\n");

    return 0;
}

