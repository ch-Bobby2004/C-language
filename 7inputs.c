#include<stdio.h>
// direct run code dont work run as gcc 7inputs.c and ./a.exe
int main(){
    int a;
    // & address of operater
    // scanf("%d", &a);
    // printf("The value of a is %d",  a);
    float g;
    // scanf("Enter a value %f",&g);  // this is wrong
    printf("Enter a value ");
    scanf("%f",&g);     // Corrected: Use double quotes for the format specifier single quotes get error
    printf("%f",g);
    return 0;
}

// The scanf function in C is used to read formatted input from the standard input (usually the keyboard). The statement scanf("%d", &a); is used to read an integer value from the user and store it in the variable a.

// scanf: This is the function used to take input.
// "%d": This is the format specifier for reading an integer value.
// The %d tells scanf to expect an integer input.
// &a: The & operator is the "address-of" operator.
// a is the variable where the input value will be stored.
// &a gives the memory address of a to scanf, so the function knows where to store the input value.

// & (address-of operator): The & is crucial because scanf needs the memory address to store the input value. If you omit the &, scanf won't know where to store the input, leading to a runtime error (or undefined behavior).