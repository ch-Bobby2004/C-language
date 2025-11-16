#include<stdio.h>
#include<limits.h>
int main(){
    int min =INT_MIN;   
    printf("%d\n",min); // 2147483648
    int max =INT_MAX;
    printf("%d\n",max);   //2147483647

    // int  store 4 bit = 4*8bits   =32bits
    // -2 power 32  2 power 32     = -2147483648  2147483647
}

// https://www.tutorialspoint.com/c_standard_library/limits_h.htm


// The C Library limits.h header file defines various properties of the different variable types. The macros defined in this header, limits the values of various variable types like char, int and long.

// These limits specify that a variable cannot store any value beyond these limits, for example an unsigned character can store up to a maximum value of 255.