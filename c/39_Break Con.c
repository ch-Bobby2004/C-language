//  break
// #include <stdio.h>

// int main() {
//   int i;
  
//   for (i = 0; i < 10; i++) {
//     if (i == 4) {
//       break;
//     }
//     printf("%d\n", i);
//   }
   
//   return 0;
// }




// continue
#include <stdio.h>

int main() {
  int i;
  
  for (i = 0; i < 10; i++) {
    if (i == 4) {
      continue;
    }
    printf("%d\n", i);
  }   


  int a = 0;

while (a < 10) {
  if (a == 4) {
    break;
  }
  printf("%d\n", a);
  a++;
} 
  
  return 0;
}


