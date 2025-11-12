#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    char countChar;
    int count = 0;

    printf("Nhap mot chuoi bat ki: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    printf("Nhap ky tu can dem: ");
    scanf("%c", &countChar);

    for (int i = 0; i < strlen(str); i++) {
        if (str[i] == countChar) {
            count++;
        }
    }

    printf("Ky tu '%c' xuat hien %d lan.\n", countChar, count);
    return 0;
}

