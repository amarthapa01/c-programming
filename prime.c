#include<stdio.h>

int main(){
    int n;
   
    do
    { printf("Enter the Number : ");
    scanf("%d", &n);
    printf("your number is %d\n", n);
     if(n % 2 == 1){
       break;
    }
    } while (1);
    printf("it is prime number");
   
   
    return 0;
}