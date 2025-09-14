#include<stdio.h>

int main(){
    char ch;
    printf("Enter your name : \n");
    scanf("%c", &ch);
    if(ch >='A' && ch <='Z'){
        printf("it is in Uppercase\n");
    }
    else if(ch>='a' && ch<='z') {
        printf("it is not in Uppercase\n");
    }
    return 0;
}