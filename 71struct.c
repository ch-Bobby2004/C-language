// Simpler Syntax
// You can also assign values to members of a structure variable at declaration time, in a single line.

// Just insert the values in a comma-separated list inside curly braces {}. Note that you don't have to use the strcpy() function for string values with this technique:

#include <stdio.h>
#include<string.h>

// Create a structure
struct myStructure {
  int myNum;
  char myLetter;
  char myString[30];
};

int main() {
  // Create a structure variable and assign values to it
  struct myStructure s1 = {13, 'B', "Some text"};

  // Print values
  printf("%d %c %s", s1.myNum, s1.myLetter, s1.myString);

//   Note: The order of the inserted values must match the order of the variable types declared in the structure (13 for int, 'B' for char, etc).

//create a structure type 'book' with name, pricd and number of pages as its attributes
struct book {
  char name[30];
  int noOfPages;
  float price;
}a , b, c;
// struct myStructure a1  doing this multipe time you can do this a,b,c

a.noOfPages=100;
a.price=500.11;
strcpy(a.name, "My name");
printf("\n%d",a.noOfPages);
printf("\n%.3f",a.price);
printf("\n%s",a.name);

b.noOfPages=10;
b.price=50.11; 
//and so on

  return 0;
}