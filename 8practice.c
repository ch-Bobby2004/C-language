// write a c program to calculate area of a ractangle 
// using hard coded inputs 
// using input supplies by a user ]

// area of rectangle = length × width.

// #include<stdio.h>

// int main(){
//     // int length = 3;
//     // int width = 4;
//     int length ,width;
//     scanf("%d",&length);
//     scanf("%d",&width);
//     int area = length*width;
//     printf("area of rectangel is %d", area);
//     return 0;
// }

//calculate the area of circle and modify same program to calculate the volume of a cylinder given its radius  and height
// area of circle A=πr2
// volume of cylinder volume=πr2h
// #include<stdio.h>

// int main(){
//     int r = 6;
//     printf("area of circle  is %d is %f", r,  3.14*r*r);
//     return 0;
// }

// #include<stdio.h>

// int main(){
//     int r = 6;
//     int height = 10;
//     printf("volume of cylinder with radius   is %d  and height %d is  %f", r, height,  3.14*r*r*height);
//     return 0;
// }

// write a program to converte celsius to fahrenheit
//°F = °C × (9/5) + 32
// #include<stdio.h>

// int main(){
//     float c = 37.0;
//     float f = ((9.0/5.0)*c)+32;
//     printf("the value of fahrenheit   is %f  ", f );
//     return 0;
// }

//write a program to calculate simple interest for a set of values representing principal, number of years and reate of interest.
// S.I. = (P × R × T)/100
// where P = Principal, R = Rate of Interest in % per annum, and T = Time, usually calculated as the number of years.
// #include<stdio.h>

// int main(){
//     float  p,r,t;
//      p = 34.0;
//      r = 8;
//      t = 5;
//     printf("The value of simple interest if %f", (p*r*t)/100);   //Interest Earned
//     float t2 = ((p*r*t)/100) + p;
//     printf("\nThe total value with interest if %f",t2 );   //Total value
//     return 0;
// }


//sum of two numbers
// #include<stdio.h>

// int main(){
//     int  x,y,t;
//     printf("enter a value of x and y");
//     scanf(" %d %d", &x, &y);
//     t= x + y;
//     printf("x = %d  y= %d",x,y);
//     printf(" sum of x and y is %d", t);
//     return 0;
// }

//take two integers input a and b ;a>b and find the remainder when a is divided by b
//formula  divisor * quotient + remainder =divident
     // remainder =divident-divisor*quotient

     //use modulo operter to direct answer
#include<stdio.h>

int main(){
    int  a,b;  //a>b
    printf("enter dividend");
    scanf("%d", &a);
    printf("enter divisor");
    scanf("%d", &b);
    // int q = a / b;  
    // int r =a-b*q;
    // printf("you remainder %d", r);
    //modulo operator
    int _r = a%b;
     printf("you remainder %d", _r);
    return 0;
}

