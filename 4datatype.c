#include<stdio.h>
// A byte is made up of eight bits (1byte = 8 bit)
// Kilobyte = 	1,000 bytes
// Megabyte =1,000 kilobytes
// Gigabyte	 = 	1,000 megabytes

int main(){
    // int a;
    // a = 1; 

// int can store a value  32bits
    int a = 1;   //both are same
    float b = 2.5;
    // always in single quate double quate are not acceptable
    //The char data type is used to store a single character.
    char c = 'i';
    // int and short are same but shor t can only store in range -32767 to 327687  
     short z= 32767;   //2byte   =16bits  
    //  short z= 32768;  //out of this error or minus value
    //long 8byte
    long q=45;
     printf("\n%d",z);
    printf("\nThe value of a %d" ,a);
    printf("\nThe value of b %f" ,b);
    printf("\nThe value of c %c" ,c);

    printf("\nSize of int: %zu bytes\n", sizeof(int));
    printf("Size of char: %zu byte\n", sizeof(char));
    printf("Size of float: %zu bytes\n", sizeof(float));

    size_t size = sizeof(int);
    printf("Size of int: %zu bytes\n", size);

// In C, %zu is a format specifier used in printf (and similar functions) to print values of type size_t.
// size_t is an unsigned integer type that is used for representing the sizes of objects in bytes and is the type returned by the sizeof operator.
// %zu ensures that when printing a size_t value, it is formatted correctly regardless of the system or platform you are using. This is important because the size of size_t can vary between platforms (e.g., 32-bit vs. 64-bit systems).
// sizeof(int) returns a size_t value representing the size of an int in bytes.
// %zu is used in printf to correctly print this size_t value.
// If you used %u (which is for unsigned int), it might not work correctly on all platforms, especially on systems where size_t is not the same size as unsigned int. %zu is the safer and more portable choice for printing size_t values.

}



//1 bit m 0 ya 1 store ho sakta hai
// A bit stores either a 0 or a 1

// The memory size of basic data types like int, char, and float in C language can vary depending on the system and compiler being used. However, the typical sizes on a 32-bit or 64-bit system using a standard compiler are:

// int: Typically 4 bytes (32 bits)
// char: Always 1 byte (8 bits)
// float: Typically 4 bytes (32 bits)
// These sizes are common but not guaranteed across all systems, as the C standard does not define exact sizes for these types; it only specifies minimum ranges they must support:

// int must be at least 16 bits.
// char must be at least 8 bits.
// float must be at least 32 bits.
// You can check the actual size on your system using the sizeof() operator in C:



//const in c language 
// https://www.w3schools.com/c/c_constants.php