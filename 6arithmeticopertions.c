#include<stdio.h>


int main(){
    int x = 5 ;
    int y = 2 ;

    printf("%d", x);   //%d for integer
    printf("\n%d", x+y);
    printf("\n%d", x-y);
    printf("\n%d", x*y);
    printf("\n%d\n", x/y); //not print 2.5 because 5/2  in interger type data type its print 2

    float a = 3.14;
    float b = 2;
    // printf("%d", a); // print  1610612736 wronge valuse or error
    printf("%f", a);  //%f for float  (float store real number "negative or possitive or dicimal number ")
    printf("\n%f", b);

    float s = 5;
    float d = 2;
    // printf("\n%f", s/d);   //some time error ocure because integer value store in float data tyep
    // printf("\n%f", 5/2);   // error ocure because integer value store in float data tyep
    
    float n = 5/2; // integer and integer value then answer is integer
    printf("\n%f", n);     

    float m = 5.0/2; 
    printf("\n%f", m);


    //Volume of Sphere
    // v=4/3 pai r3     formula
    int r = 5;
    float v = 4 * 3.14 * r * r * r /3;
    printf("\nThe Volume is: %f", v);

    //calculating percentage
    float m1 = 93;
    float m2 = 77;
    float m3 = 92;
    float m4 = 90;
    float m5 = 86;
    // To calculate a percentage, you can use the following formula: Percentage = (value / total value) × 100
    // float p = m1 + m2 +m3 +m4 + m5  /5;  wronge answer bacuse bodmas rule ( first do division then addition )
    float p = ( m1 + m2 +m3 +m4 + m5 ) /5;    // brackit then division
    printf("\npercentage of 5 subjects is : %f" , p);



    // print the percentage of 4 subject where makes are out of 40
     float _m1 = 30;
    float  _m2 = 30;
    float  _m3 = 30;
    float  _m4 = 30;

    float  _mar = (_m1+_m2+_m3+_m4)/160*100;
    printf("\npercentage of 4 subjects is : %f" , _mar);

    int x14 = 5;
  int y14 = 3;
  printf("\n%d", x14 > y14); // returns 1 (true) because 5 is greater than 3
    

    return 0;
}