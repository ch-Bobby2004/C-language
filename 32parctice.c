#include <stdio.h>

int main()
{
    // write a program to print multiplication table of a given number n
    //  int n;
    //   scanf("%d", &n);
    //  for(int  i = 1;  i<=10; i++){
    //      printf("%d X %d = %d \n",n , i ,n*i);
    //  }

    // print multiplication table  reversed order
    //  int n;
    //   scanf("%d", &n);
    //  for(int  i = 10;  i; i--){
    //      printf("%d X %d = %d \n",n , i ,n*i);
    //  }

    // write a program to sum first ten natural numbers using while loop
    //  int i =1 ,sum=0;
    //  while(i<=10){
    //  //    sum = sum +i;
    //  sum+=i;
    //     i++;
    //  }
    //   printf(" The sum of first 10 natural number is %d",sum);

    // write a program to calculate the sum of the number occurring in the multiplication table of 8;
    //  int n =8, sum=0;
    //  for(int i =1; i<=10 ; i++){
    //       sum+=(n*i);
    //  }
    //  printf("%d",sum);

    // write a program to calculate the factorial of a given number using a for loop
    //  Explanation: 5! = 5 × 4 × 3 × 2 × 1 = 120
    //  5! =  1*2*3*4*5

    // int product =1;
    // int n = 5;
    // for(int i = 1; i<=n;  i++){
    //     product = product *i;
    //     // product*=i;
    // }
    // printf("%d",product);

    // write a program to check wether a given number is prime or
 
    int i =6;  // The number to check
    int prime = 1;  // Assume the number is prime (1 means prime, 0 means not prime)

    if (i == 0 || i == 1) {
        prime = 0;  // 0 and 1 are not prime numbers
    } else {
        for (int a = 2; a < i ; a++) {
            if (i % a == 0  && i!=2) {  // If `i` is divisible by any number other than 1 and itself
                prime = 0;  // Not a prime number
                break;
            }
        }
    }

    if (prime ) {
        printf("This is a prime number: %d\n", i);
    } else {
        printf("This is not a prime number: %d\n", i);
    }

    return 0;
}