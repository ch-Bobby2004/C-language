#include<stdio.h>
int main(){
    int a ;   // variable declaration
    a = 6;   //variable initialization        
    printf("The output of this program is %d", a);      //%d is a format specifier 
    a=4;  //override the vlaue
    printf("\nThe output of this program is overide the value %d", a);
    a = a + 5;
    printf("\n%d",a);
    a = a + -25;
    printf("\n%d",a);

    return 0;

    // In programming languages, literals are values that are expressed as themselves, rather than as a variable's value or the result of an expression. Variables are mutable, meaning their values can be changed and updated, while literals can be mutable or immutable depending on the type of literal used

    //The value that's assigned to the constant variable is called literals. For example, "const int temp = 10" assigns constant integer value 10 to temp, which is an integer literal. 

}