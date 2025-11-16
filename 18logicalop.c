#include<stdio.h>
int main(){
    int a =0 , b=1;
    // concept of heirracy && higer precedence of  ----> ||

    printf("The value of a and b is %d", a&&b);    //both conditon true
    printf("\nThe value of a or b is %d",  a||b);     //atleast one conditon is true
    printf("\nThe value of not a is %d",  !a);  

    //take positive integer input and tell if it is a three digit number or not
    int n=598;
    if(n>99 && n<999){
        printf("\nthis is three digit number");
    }
    else{
         printf("\nthis is not three  digit number");
    }
    //take positive integer input and tell if it divisible by 5 and 3 or not
    int num= 30;
    if(num%5==0 && num%3==0){    //both condition should be true
        printf("\nIt is divisible by 3 and 5 ");
    }
    else{
        printf("\nIt is not divisible by 3 and 5 ");
    }


    int number= 5;
    if(number%5==0 || number%3==0){    //at least one  condition should be true
        printf("\nIt is divisible by 3 or 5 ");
    }
    else{
        printf("\nIt is not divisible by 3 or 5 ");
    }
    return 0;
}
