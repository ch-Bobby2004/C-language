#include<stdio.h>
int main (){
    //  2D array is also known as a matrix (a table of rows and columns).
// To create a 2D array of integers, take a look at the following example:
    int matrix[2][3]={{1,2,3}, {4,5,6}};
    // the first dimnsion  represent the  numbers of rows and second  and 2nd demnsin represent the numbers of cloumn
    // To access an element of a two-dimensional array, you must specify the index number of both the row and column.
    printf("%d",matrix[0][2]); //3
    // Remember that: Array indexes start with 0: [0] is the first element. [1] is the second element, etc.
    printf("\n%d",matrix[1][0]); //4
    printf("\n%d",matrix[0]);   //grabage value
    
    // To change the value of an element, refer to the index number of the element in each of the dimensions:
    matrix[1][0]=14;
    printf("\n%d\n",matrix[1][0]);//// Now outputs 14 instead of 4


    // To loop through a multi-dimensional array, you need one loop for each of the array's dimensions.
    int i, j;
for (i = 0; i < 2; i++) {
  for (j = 0; j < 3; j++) {
    printf("%d\n", matrix[i][j]);
  }
} 

    return 0;
}