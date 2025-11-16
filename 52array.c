#include<stdio.h>
int main(){
    float arr[3]= {1.233 , 2.3 , 5.7};
    printf("%f\n",arr[0]);
    printf("%f\n",arr[1]);
    // printf("%d\n",arr[2]); -1073741824 error
      char arr1[3]= {'a' , 'b' , '#'};
    printf("%c\n",arr1[0]);
    printf("%c\n",arr1[1]);
    printf("%c\n",arr1[2]);



    // Set Array Size  
// Another common way to create arrays, is to specify the size of the array, and add elements later:
// Declare an array of four integers:
int myNumbers[4];

// Add elements
myNumbers[0] = 25;
myNumbers[1] = 50;
myNumbers[2] = 75;
myNumbers[3] = 100;
printf("%d\n",myNumbers[0]);
printf("%d\n",myNumbers[3]);



    return 0 ;
}