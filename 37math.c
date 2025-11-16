// bulit in funciton
// Library functions 
// printf(),scanf(),sqrt()

#include<stdio.h>
// To use them, you must include the math.h header file in your program:
#include<math.h>  
// The <math.h> library has many functions that allow you to perform mathematical tasks on numbers.
int main(){                    
        int a =sqrt(100);
        printf("%d",a);
        // The ceil() function rounds a number upwards to its nearest integer, and the floor() method rounds a number downwards to its nearest integer, and returns the result:
        printf("\n%f", ceil(1.4));
       printf("\n%f", floor(1.4));
       printf("\n%f", pow(4, 3));
       printf("\n%f", pow(2, 5));
        
    return 0;
}