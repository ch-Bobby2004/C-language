#include <stdio.h>

int main() {

//   for (int i = 0; i < 5; i++) {
//     printf("%d\n", i);
//   }
      // printf("%d\n", i);   // do not use i here becauses i ka scope for lop tak he ahi {}---scope
      // if you want use i here than declare i out of for loop

// (a) because any number is true and 0 is false
  for (int a = 5; a ; a--) {
    printf("%d\n", a);
  } 


  //print all even number from i to hundred
  for (int e = 1; e <=100; e++){
   if ( e%2==0){ 
    printf("%d\n",e);
   }
   else{
    //  printf("%d\n",e);
   }
   
  }
  
  
  return 0;
}