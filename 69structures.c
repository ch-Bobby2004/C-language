// Structures (also called structs) are a way to group several related variables into one place. Each variable in the structure is known as a member of the structure.
// Unlike an array, a structure can contain many different data types (int, float, char, etc.).

// You can create a structure by using the struct keyword and declare each of its members inside curly braces
#include<stdio.h>
int main(){
    struct MyStructure {   // Structure declaration
    int myNum;           // Member (int variable)
    char myLetter;       // Member (char variable)   
    }; // End the structure with a semicolon

    // To access the structure, you must create a variable of it.
    // Use the struct keyword inside the main() method, followed by the name of the structure and then the name of the structure variable:
    struct MyStructure s1;               //occupay a memoey space with multipel data type those data type in MyStructure
    // To access members of a structure, use the dot syntax (.):
     // Assign values to members of s1
    s1.myNum = 13;              //first variable hold the address of s1
    s1.myLetter = 'A';

    // Print values
    printf("My number: %d\n", s1.myNum);
    printf("My letter: %c\n", s1.myLetter);

// Now you can easily create multiple structure variables with different values, using just one structure:
    struct MyStructure s2;
    printf("Enter a s2 myNum");
    scanf("%d",&s2.myNum );
    // s2.myNum = 14;              
    s2.myLetter = 'B';

    printf("My number: %d\n", s2.myNum);
    printf("My letter: %c\n", s2.myLetter);


      struct MyStructure s3;
       s3.myLetter = 'C';
         printf("My letter: %c\n", s3.myLetter);



 

        return 0;
}