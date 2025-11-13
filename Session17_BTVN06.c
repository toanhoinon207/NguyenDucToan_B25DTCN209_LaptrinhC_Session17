#include <stdio.h>
#include <string.h>

int main(){
    char str[100];
    char longest[100];
    int maxLength=0;
    printf("Nhap mot chuoi bat ky: ");
    fgets(str,100,stdin);
    str[strcspn(str,"\n")]=0;
    int start=0;
    for(int i=0;i<=strlen(str);i++){
        if(str[i]==' '||str[i]=='\0'){
            int length=i-start;
            if(length>maxLength) {
                maxLength=length;
                strncpy(longest,&str[start],length);
                longest[length]='\0';
            }
            start=i+1;
        }
    }
    printf("Tu dai nhat: %s\n",longest);
    printf("Do dai: %d",maxLength);
    return 0;
}

