// Implicit Conversion (automatically)
// Explicit Conversion (manually)
#include <stdio.h>

int main() {
  // Automatic conversion: int to float
  float myFloat = 9;
  printf("%f", myFloat);
  int myInt = 9.99;
  printf("\n%d", myInt); // 9





int num1 = 5;
int num2 = 2;
float sum = (float) num1 / num2;   //change the data type

printf("\n%.2f", sum); // 2.50

  return 0;
}