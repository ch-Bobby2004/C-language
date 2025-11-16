#include <stdio.h>

int main() {

//   for (int i = 0; i < 5; i++) {
//     printf("%d\n", i);
//   }
      // printf("%d\n", i);   // do not use i here becauses i   {}---scope
      // if you want use i here than declare i out of for loop

// (a) because any number is true and 0 is false
  for (int a = 5; a ; a--) {
    printf("%d\n", a);
  } 


  //print all even number from 1 to 100
  for (int e = 1; e <=100; e++){
   if ( e%2==0){ 
    printf("%d\n",e);
   }
   else{
    //  printf(" odd %d\n",e);
   }
   
  }




//     int i, j;
  
//   // Outer loop
//   for (i = 1; i <= 2; ++i) {
//     printf("Outer: %d\n", i);  // Executes 2 times
    
//     // Inner loop
//     for (j = 1; j <= 3; ++j) {
//       printf(" Inner: %d\n", j);  // Executes 6 times (2 * 3)
//     }
//   }
  
  
  
  return 0;
}