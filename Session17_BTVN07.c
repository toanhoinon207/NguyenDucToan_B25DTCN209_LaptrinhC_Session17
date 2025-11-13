#include <stdio.h>
#include <string.h>

int main() {
    char A[200],B[100];
    printf("Nhap chuoi A: ");
    fgets(A,200,stdin);
    A[strcspn(A,"\n")]=0;
    printf("Nhap chuoi B: ");
    fgets(B,100,stdin);
    B[strcspn(B,"\n")]=0;
    if(strstr(A,B)!=NULL){
        printf("Co\n");
    }else{
        printf("Khong\n");
	}
    return 0;
}

