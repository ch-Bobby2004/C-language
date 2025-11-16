#include <stdio.h>

int main() {
  int i = 0;
  
  while (i < 5) {
    printf("%d\n", i);
    i++;
  }
//   Note: Do not forget to increase the variable used in the condition (i++), otherwise the loop will never end!

// write a program to print natural numbers from 10 to 20 when initail loop counter is initialized to 0
   int a = 0;
   while(a<=20){
    if(a>=10){
        printf("%d\n",a);
    }
    a++;
   }

   char ch = 'a';
   while (ch)
   {
    printf("%d\n",ch);
    ch++;
   }
   

  
  return 0;
}