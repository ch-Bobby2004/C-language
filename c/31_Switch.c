// #include <stdio.h>

// int main() {
//   int day = 4;
  
//   switch (day) {
//     case 1:
//       printf("Monday");
//       break;
//     case 2:
//       printf("Tuesday");
//       break;
//     case 3:
//       printf("Wednesday");
//       break;
//     case 4:
//       printf("Thursday");
//       break;
//     case 5:
//       printf("Friday");
//       break;
//     case 6:
//       printf("Saturday");
//       break;
//     case 7:
//       printf("Sunday");
//       break;
//     default:
//     printf("Looking forward to the Weekend");
//   }
    
//   return 0;
// }



//write a code to check enter character is vowel or not

// #include <stdio.h>

// int main()
// {
//     char ch;
//     printf("Enter character: ");
//     scanf("%c",&ch);
//     switch(ch){
//         case 'a':
//         case 'e':
//         case 'i':
//         case 'o':
//         case 'u':
//            printf("vowel");
//            break;
//         default:
//         printf("not a vowel");
//     }

//     return 0;
// }





//calculater program

#include <stdio.h>

int main() {

  char op;
  float first, second;
  printf("Enter an operator (+, -, *, /): ");  //first take operator input other wise code not run properly
  scanf("%c", &op);
  printf("Enter two operands: ");
  scanf("%f %f", &first, &second);

  switch (op) {
    case '+':  //character constant
      printf("%.1f + %.1f = %.1f", first, second, first + second);
      break;
    case '-':
      printf("%.1f - %.1f = %.1f", first, second, first - second);
      break;
    case '*':
      printf("%.1f * %.1f = %.1f", first, second, first * second);
      break;
    case '/':
      printf("%.1f / %.1f = %.1f", first, second, first / second);
      break;
    // operator doesn't match any case constant
    default:
      printf("Error! operator is not correct");
  }

  return 0;
}
