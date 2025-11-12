#include<stdio.h>
#include<string.h>

int main(){
	char str[100];
	printf("Nhap mot chuoi: ");
	fgets(str,sizeof(str),stdin);
	str[strcspn(str, "\n")] = '\0';
	
	int count = 0, flag = 0;
	for (int i = 0; i < strlen(str); i++) {
        if (str[i] != ' ') {
        	if(!flag){
            count++;
            flag = 1;
        }
    } else{
    	flag = 0;
	}
}
    
    printf("So tu co trong chuoi la: %d", count);
	
	return 0;
}
