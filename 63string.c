// Strings

// Strings are used for storing text/characters.
// For example, "Hello World" is a string of characters.
// Unlike many other programming languages, C does not have a String type to easily create string variables. Instead, you must use the char type and create an array of characters to make a string in C:

#include <stdio.h>

int main() {
  char greetings[] = "Hello World!";      //Note that you have to use double quotes ("").
  printf("%s", greetings);
// To output the string, you can use the printf() function together with the format specifier %s to tell C that we are now working with strings:

// Since strings are actually arrays in C, you can access a string by referring to its index number inside square brackets [].
  printf("\n%c", greetings[0]);
//  Note that we have to use the %c format specifier to print a single character.
printf("\n%c", greetings[4]);
printf("\n%c", greetings[5]);
printf("\n%c", greetings[6]);

// To change the value of a specific character in a string, refer to the index number, and use single quotes:
greetings[0] = 'J';
  printf("\n%c\n", greetings[0]);


  char carName[] = "Volvo";
// for (int i = 0; i < 5; ++i) {
//   printf("%c\n", carName[i]);
// }


int length = sizeof(carName) / sizeof(carName[0]);
int i;

for (i = 0; i < length; ++i) {
  printf("%c\n", carName[i]);
}
 
 // In the examples above, we used a "string literal" to create a string variable. This is the easiest way to create a string in C.
  return 0;
}
