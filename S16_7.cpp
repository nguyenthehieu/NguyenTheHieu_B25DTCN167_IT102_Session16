#include <stdio.h>
#include <string.h>

int main() {
    char str[1000];
    int countAlphabet = 0, countNumber = 0, countSpecialChar = 0;
    printf("Nhap mot chuoi bat ki: ");
    fgets(str, sizeof(str), stdin);
	str[strcspn(str, "\n")] = '\0';
	
    for(int i = 0; i<strlen(str); i++){
    	 if(str[i]>='A' && str[i]<='Z' || str[i]>='a' && str[i]<='z' ) {
			countAlphabet++;
			
		} else if(str[i]>='0' && str[i]<='9'){
			countNumber++;
		} else {
			countSpecialChar++;
			}			
	}
	
	printf("So ky tu chu cai la: %d\n", countAlphabet);
	
	printf("So ky tu chu so la: %d\n", countNumber);
	
	printf("So ky tu ky tu dac biet la: %d\n", countSpecialChar);
	
    return 0;

}    
