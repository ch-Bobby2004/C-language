void myFunction() {
  // Local variable that belongs to myFunction
  int x = 5;

  // Print the variable x
  printf("%d", x);
}

int main() {
  myFunction();
    // Print the variable x in the main function
//   printf("%d", x);   //error
  return 0;
}
// A local variable cannot be used outside the function it belongs to.
// If you try to access it outside the function, an error occurs: