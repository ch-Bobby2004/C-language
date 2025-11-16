#include<stdio.h>
int var1;
// extern int a;
int main(){
    // auto modifiers by default auto
    // if you wont't initialize auto variable, by default it will be initialized with some garbage value
    // auto int var;
    int var;
    printf("%d\n",var);
    printf("%d\n",var1); //global variable by default initialized to 0;
    return 0;
}


// The extern keyword in C is used to declare a variable or function that is defined in another source file, allowing for modular programming and enabling the sharing of variables and functions across multiple files.
// Purpose of extern
// The extern keyword is essential in C for managing the visibility and linkage of variables and functions. Its primary role is to extend the visibility of these identifiers across different source files, making it possible to share global variables and functions without duplicating their definitions in each file.
// Key Concepts
// Declaration vs. Definition:
// Declaration: Tells the compiler that a variable or function exists, but does not allocate memory for it. A variable can be declared multiple times.
// Definition: Both declares the variable/function and allocates memory for it. A variable can only be defined once in the entire program.
// Linkage:
// External Linkage: When a variable or function is declared with extern, it can be accessed from other source files. This is critical for modular programming.
// Internal Linkage: Without extern, a variable or function is confined to the file where it is defined and cannot be accessed elsewhere.