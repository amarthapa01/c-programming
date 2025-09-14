#include<stdio.h>

int main(){
    int avg, num1, num2;
    int sum = 0;
    printf("Enter the first number : ");
    scanf("%d", &num1);
    printf("Enter the second number : ");
    scanf("%d", &num2);
    avg = (num1 + num2) / 2;
    printf(" the avrage of those number is: %d ", avg);
    return 0;
}