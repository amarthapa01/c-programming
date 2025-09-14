#include<stdio.h>

int main(){
    int marks;
    printf("Enter the marks you obtained: \n");
    scanf("%d", &marks);

    if(marks<30){
        printf("You got C in the exam\n");

    }
    else if(marks>=30 && marks<70){
        printf("You got B in the Exam\n");
    }
     else if( marks>=70 && marks<92){
        printf("You got A in the Exam\n");
    }
    else if(marks>=92 && marks<=100){
        printf("You got A+ inthe exam. Well Done!!");
    }
    else{
        printf("invaled Marks");
    }
    return 0;

}