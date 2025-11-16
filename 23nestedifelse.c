#include<stdio.h>
int main(){
    //take positive integer input  and tell if it is divisible by 5 and 3 with nested if 
    int a=45;
    if (a%5==0){
        printf("This number is divisible by 5");
        if(a%3==0){
            printf("\nThis number is divisible by 5 and 3");
        }
    }

    //take positive integer input and tell if it is divisible by 5 or 3 but not divisible by 15
      int num=10;
    if (num%5==0 || num%3==0){
    // if (num%5==0 || num%3==0 && num%15!=0){   //wrong concept of heirracy && higer precedence of  ----> ||
    // if ((num%5==0 || num%3==0) && num%15!=0){   //use ()
        if (num%15!=0){
            printf("\nthis number divisible by 5 or 3 but not divisible by 15");
        }
     
    }

    return 0;
}