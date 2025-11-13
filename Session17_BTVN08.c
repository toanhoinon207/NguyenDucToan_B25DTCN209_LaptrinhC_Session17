#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(){
	char pass[100];
	int isUpper=0,isLower=0,isDigit=0,isSpecial=0;
	printf("Nhap mat khau: ");
	scanf("%s",pass);
	int length=strlen(pass);
	if(length<8){
		printf("Khong hop le!\n");
		return 0;
	}
	for(int i=0;i<length;i++){
		if(isupper(pass[i])){
			isUpper=1;
		}else if(islower(pass[i])){
			isLower=1;
		}else if(isdigit(pass[i])){
			isDigit=1;
		}else{
			isSpecial=1;
		}
	}
	if(isUpper&&isLower&&isDigit&&isSpecial){
		printf("Hop le!");
	}else{
		printf("Khong hop le!");
	}
	return 0;
}
