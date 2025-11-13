#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    char ch;
    printf("Nhap 1 chuoi bat ky: ");
    fgets(str,100,stdin);
    str[strcspn(str,"\n")]='\0';
    printf("Nhap ky tu can xoa: ");
    scanf("%c",&ch);
    int length=strlen(str);
    for(int i=0;i<length;i++){
        if(str[i]==ch){
            for(int j=i;j<length;j++){
                str[j]=str[j+1];
            }
            length--;
            i--;
        }
    }
    printf("Chuoi sau khi xoa ky tu la: %s",str);
    return 0;
}

