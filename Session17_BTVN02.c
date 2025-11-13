#include <stdio.h>
#include <string.h>

int main(){
	char str[100];
	int choice;
	do{
	printf("+------------MENU-----------+\n");
	printf("|1. Chuyen thanh chu hoa.   |\n");
	printf("|2. Chuyen thanh chu thuong.|\n");
	printf("+---------------------------+\n");
	printf("Nhap lua chon: ");
	scanf("%d",&choice);
	getchar();
	switch(choice){
		case 1:
			printf("Nhap 1 chuoi bat ky: ");
			fgets(str,100,stdin);
			printf("Ket qua: ");
			for(int i=0;i<strlen(str);i++){
				if(str[i]>='a'&&str[i]<='z'){
					printf("%c",str[i]-32);
				}else{
					printf("%c",str[i]);
				}
			}
		printf("\n");
		break;
		case 2:
			printf("Nhap 1 chuoi bat ky: ");
			fgets(str,100,stdin);
			printf("Ket qua: ");
			for(int i=0;i<strlen(str);i++){
				if(str[i]>='A'&&str[i]<='Z'){
					printf("%c",str[i]+32);
				}else{
					printf("%c",str[i]);
				}
			}
		printf("\n");
		break;	
		default:
			printf("Lua chon khong hop le!\n");
		}
	}while(choice!=2);
	return 0;
}
