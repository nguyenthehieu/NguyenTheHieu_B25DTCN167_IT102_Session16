#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "hello world";
	printf("Before: %s\n",str) ;

    for (int i = 0; i < strlen(str); i++) {
        if (i == 0 || str[i - 1] == ' ') {
            if (str[i] >= 'a' && str[i] <= 'z') {
                str[i] = str[i] - 32;  
            }
        }
    }
    printf("After: %s", str);
    return 0;
}

