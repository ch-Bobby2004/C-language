// In C programming, escape sequences are special character sequences that represent characters which are not easily typed on a keyboard or have a special meaning in the context of strings. They start with a backslash (\) followed by a character. Here’s a list of commonly used escape sequences in C:
#include <stdio.h>

int main() {
    printf("Line 1\nLine 2\n");               // Newline
    printf("Column1\tColumn2\n");             // Horizontal Tab
    printf("Hello,\b World!\n");              // Backspace
    printf("This is a backslash: \\ \n");    // Backslash
    printf("He said, \"Hello, World!\"\n"); // Double Quote
    printf("This is a single quote: \' \n"); // Single Quote
    printf("Alert sound\a\n");               // Alert


    //predict the output
    printf("nn\n\nnn\n");
    printf("nn/n/nnn/n");


    return 0;
}

//Escape sequences are useful for formatting output and including special characters in strings. They help make your output more readable and allow you to represent characters that would otherwise be difficult to include directly in your strings.
