#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main() {
    char str[] = "Hello 2025 CNTT2";
    int count = 0;
    printf("Chuoi da khai bao la: %s\n", str);
    for (int i = 0; i < strlen(str); i++) {
        if (isalpha(str[i])) {
            count++;
        }
    }
    printf("So ky tu la chu cai trong chuoi la: %d", count);
    return 0;
}
