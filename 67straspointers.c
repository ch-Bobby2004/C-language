#include<stdio.h>

int main(){
    //can we use strings (character array ) as pointers?
    char str[] ="Hellow world";
    char* ptr = &str[0];
    printf("%p\n",ptr);
    printf("%p\n",&str[1]);
    printf("%p\n",&str[0]);
    printf("%p\n",&str);   //koi array  or string  ka address uske 0 element ka address hota hai
    return 0;
}