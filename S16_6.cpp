#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int count = 0;

    printf("Nhap mot chuoi bat ki: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';
    for(int i = 0; i<strlen(str); i++){
    	 if(str[i]>='A' && str[i]<='Z' || str[i]>='a' && str[i]<='z' ) {
			count++;
			
		}
	}printf("So ky tu chu cai la: %d", count);
    return 0;

}    
