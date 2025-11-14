#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[300];
    char longest[100] = "";
    int maxLen = 0;

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0;

    int len = strlen(str);
    char word[100];
    int w = 0;

    for (int i = 0; i <= len; i++) {

        // N?u là k? t? không ph?i kho?ng tr?ng, ti?p t?c build t?
        if (str[i] != ' ' && str[i] != '\0') {
            word[w++] = str[i];
        } 
        else {
            // K?t thúc 1 t?
            word[w] = '\0';

            if (w > 0) {  // N?u có t?
                if (w > maxLen) {
                    maxLen = w;
                    strcpy(longest, word);
                }
            }
            w = 0; // reset t? m?i
        }
    }

    printf("Tu dai nhat: %s\n", longest);
    printf("Do dai: %d\n", maxLen);

    return 0;
}

