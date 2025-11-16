#include<stdio.h>
int main(){
    int a,b,sum,x;
    x=scanf("%d %d",&a,&b);
    
    sum=a+b;
    printf("%d\n",sum);
    printf("%d\n",x);

    scanf("%4d %d",&a,&b);
    printf("%d\n",a);
    printf("%d\n",b);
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