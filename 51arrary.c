// Arrays are used to store multiple values in a single variable, instead of declaring separate variables for each value.
// To create an array, define the data type (like int) and specify the name of the array followed by square brackets [].
// To insert values to it, use a comma-separated list inside curly braces, and make sure all values are of the same data type:

// Access the Elements of an Array
// To access an array element, refer to its index number.
// Array indexes start with 0: [0] is the first element. [1] is the second element, etc.
#include<stdio.h>
int main(){
    int myNumber[]={25, 50, 75, 100};
    printf("The value of index 0 is %d\n",myNumber[0]);
    printf("The value of index 0 is %d\n",myNumber[1]);
    printf("The value of index 0 is %d\n",myNumber[-1]);     //random values
    // Change an Array Element
    // To change the value of a specific element, refer to the index number:
    myNumber[1]=18;
      printf("The value of index 0 is %d\n",myNumber[1]);


    //   You can loop through the array elements with the for loop. 
    for(int i =0; i<4;i++){
        printf("%d\n",myNumber[i]);
    }


// Avoid Mixing Data Types
    // It is important to note that all elements in an array must be of the same data type.
    // This means you cannot mix different types of values, like integers and floating point numbers, in the same array:
    int myArray[] = {25, 50, 75, 3.15, 5.99};
    printf("%d\n",myArray[1]);
    printf("%d\n",myArray[3]);  //3
    // printf("%f\n",myArray[4]);  //error 0.0000


    // Set Array Size
// Another common way to create arrays, is to specify the size of the array, and add elements later:

// Declare an array of four integers:
int numarr[4]={100,75,50,25};
// Using this method, you should know the number of array elements in advance, in order for the program to store enough memory.
// You are not able to change the size of the array after creation.
printf("%d\n",numarr[0]);
printf("%d\n",numarr[3]);
// printf("%d\n",numarr[10]);  error
// printf("%d\n",numarr[-1);    error


    return 0;
}