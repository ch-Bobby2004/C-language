#include<stdio.h>
int main(){
    int a = 5; //a>b
    // int a = 4; //a<b
    // only in modulo if a is less than b than answer is a  int a= 4; int b=34; than answer is a(4)
    //% operator can not apply on float
    int b = 2;
    int r = a%b;
    printf("%d ", r);
  


    //fractional part 
    // 5.7  than 0.7 is  fractional
    float x =5.7;
    int y = x;
    printf("\n%d",y);
    float z = x-y;
    printf("\n%f",z);


    // without using modulo
    //Divisor *Quotient +Remainder =Divident
    int m =39;
    int n =7;
    int q = m/n;
      printf("\n%d",q);
    int remainder =m-n*q; 
  
    printf("\n%d",remainder);


  return 0 ;
}

