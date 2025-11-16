//use less no important 
#include <stdio.h>

int main() {
    FILE *fptr;
    char text[100];

    // Open a file for writing
    fptr = fopen("example.txt", "w");
    if (fptr == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    // Write to the file
    fprintf(fptr, "Hello, World!\n");

    // Close the file
    fclose(fptr);

    // Open the file for reading
    fptr = fopen("example.txt", "r");
    if (fptr == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    // Read from the file
    fscanf(fptr, "%s", text);
    printf("Text from file: %s\n", text);

    // Close the file
    fclose(fptr);

    return 0;
}



// In C, file handling allows you to perform various operations on files, such as:
// 1. Creating Files:
// fopen(): Opens a file in specified mode (read, write, append). If the file doesn't exist, it can create a new one.
// 2. Reading Files:
// fscanf(): Reads formatted data from a file.
// fgets(): Reads a line of text from a file.
// fgetc(): Reads a single character from a file.
// fread(): Reads binary data from a file.
// 3. Writing Files:
// fprintf(): Writes formatted data to a file.
// fputs(): Writes a string to a file.
// fputc(): Writes a single character to a file.
// fwrite(): Writes binary data to a file.
// 4. Manipulating Files:
// fseek(): Moves the file pointer to a specific position within the file.
// ftell(): Returns the current position of the file pointer.
// rewind(): Moves the file pointer to the beginning of the file.
// feof(): Checks if the end of the file has been reached.
// 5. Closing Files:
// fclose(): Closes a file, releasing the resources associated with it.