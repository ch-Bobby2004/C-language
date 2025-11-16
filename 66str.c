// C also has many useful string functions, which can be used to perform certain operations on strings.
// To use them, you must include the <string.h> header file in your program:
#include<stdio.h>
#include<string.h>

int main(){
// Reverse the string
    // char str[]="this is os good";    
    // char str[]=; error becaue we can inlized the string without given length but we can not declare a string without length    
    char str[100];
    puts("Enter a string : ");    //puts and gets use \n end of the string automatically
    gets(str);
    puts("The size of str is :");
    int size = 0;
    int k=0;
    while (str[k]!='\0')
    {
        size++;
        k++;
    }
    // puts(size);  error because puts only print strings
    printf("%d\n ",size);  

    for (int  i = 0, j=size-1; i<=j  ; i++, j--)
    {
        char temp = str[i];
        str[i]=str[j];
        str[j]=temp;
    }
    puts("The reverse is : ");
    puts(str);

    // plandrome means --> maam   maam   forword and reverse are same
    return 0;
}