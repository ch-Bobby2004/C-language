#include<stdio.h>
int main(){
// You learned from the previous chapter, that we can get the memory address of a variable with the reference operator &
// A pointer is a variable that stores the memory address of another variable as its value.
//   A pointer variable points to a data type (like int) of the same type, and is created with the * operator. 

int myAge = 43;     // An int variable
int* ptr = &myAge;  // A pointer variable, with the name ptr, that stores the address of myAge

// Output the value of myAge (43)
printf("%d\n", myAge);  

// Output the memory address of myAge (0x7ffe5367e044)
printf("%p\n", &myAge);   //p is for address 

// Output the memory address of myAge with the pointer (0x7ffe5367e044)
printf("%p\n", ptr);
printf("%p\n", &ptr);


// Create a pointer variable with the name ptr, that points to an int variable (myAge). Note that the type of the pointer has to match the type of the 
// variable you're working with (int in our example).
// Use the & operator to store the memory address of the myAge variable, and assign it to the pointer.



// You can also get the value of the variable the pointer points to, by using the * operator (the dereference operator):

int myAge1 = 43;     // Variable declaration
int* ptr1 = &myAge1;  // Pointer declaration

// Reference: Output the memory address of myAge with the pointer (0x7ffe5367e044)
printf("%p\n", ptr1);

// Dereference: Output the value of myAge with the pointer (43)
printf("%d\n", *ptr1);

int* ptr2 ;
   ptr2= &myAge1; 
   printf("%d\n", *ptr2);
   printf("%p\n", ptr2);

   int* ptr3 = &myAge1;
   *ptr3 =3;        //myAge1 is changed    these is very important
      printf("%d\n", *ptr3);
      printf("%d\n", myAge1);




    return 0;
}