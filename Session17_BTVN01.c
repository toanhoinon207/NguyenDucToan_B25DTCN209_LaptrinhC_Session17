#include <stdio.h>
#include <string.h>

int main(){
	char str[100];
	char reverse[100];
	printf("Nhap 1 chuoi bat ky: ");
	scanf("%s",str);
	for(int i=0;i<strlen(str);i++){
		reverse[i]=str[strlen(str)-i-1];
	}
	reverse[strlen(str)]='\0';
	if(strcmp(reverse,str)==0){
		printf("La palindrome");
	}else{
		printf("Khong phai palindrome");
	}
	return 0;
}
