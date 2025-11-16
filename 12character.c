#include<stdio.h>
int main(){
    // Stores a single character/letter/number, or ASCII values
    char c1 = 'a';   //character --single digit
    printf("%c",c1); //write 

// If you try to store more than a single character, it will only print the last character:  To store multiple characters (or whole words), use strings
// Note: Don't use the char type for storing multiple characters, as it may produce errors.
//wronge
    // char b = 'tom';
    // printf("%c",b);
    // char b = 'tom   ch';
    // printf("%c",b);
//   Alternatively, if you are familiar with ASCII, you can use ASCII values to display certain characters. Note that these values are not surrounded by quotes (''), as they are numbers:

    char a = 65, b = 66, c = 67;
    printf("\n%c", a);
    printf("%c\n", b);
    printf("%c", c);

    printf("\nThe value of a is %d and the value of b is %d",a,b);

    return 0;
}

