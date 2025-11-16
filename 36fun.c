// A function is a block of code which only runs when it is called.
// You can pass data, known as parameters, into a function.
// Functions are used to perform certain actions, and they are important for reusing code: Define the code once, and use it many times.

#include<stdio.h>

void greet(){
      printf("\nI just got executed!");
      return;  //finish the function
}

void calculateSum() {
  int x = 5;
  int y = 10;
  int sum = x + y;
  printf("\nThe sum of x + y is: %d", sum);
}


int main(){                    //code start with here with main function
    printf("Good Morning");

    greet(); // call the function
      calculateSum();  // call the function
    return 0;
}