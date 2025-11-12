#include<stdio.h>
#include<string.h>

int main (){
	char string[1000];
	printf("Nhap mot chuoi bat ki: ");
	fgets(string,1000, stdin);
	
	printf("%s", string);
	printf("Do dai cua chuoi la: %d", strlen(string));
}
