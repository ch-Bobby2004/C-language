#include<stdio.h>

int main(){
    //if
    int age = 16 ;
    if(age>10){
        printf("Your age is greater than 10");
    }


    //if else
    int age2 = 10;
    if(age2 %5==0){ //age=10  10%5==0;
        printf("\n your age is divisible by 5");
    }
    else{
        printf("\nyour age is not divisible by 5");
    }

    //zero or non zero 
   
    if(0){  // 0= false else and other number is true
        printf("\nif ");
    }
    else{
        printf("\nelse");
    }

    int inp=98 ;
    if(inp%2==0){
        printf("\nThis is even number");
    }
    else{
        printf("\nThis is odd number");
    }

    //take integer input  and print the absolute value of that integer 
    //absolute means positive
    // integer == positive and negative and zero
    int inpu = -3;
    if(inpu<0){
        //you multipley by 1 if you wnat to nagative to positive
        inpu = inpu *(-1);
    }
    printf("\nThe absolute value is %d",inpu);
    


    return 0;
}