#include<stdio.h>
// write a funciton to calculate the nth fibonacci number using recursion;

int fibo(int n) {
    // if (n==1|| n==2) return 1;
    if (n<=2) return 1;   //both are same
    int ans1 =fibo(n-1);
    int ans2 =fibo(n-2);
    int ans =ans1+ans2;
    return ans;
    // return fibo(n-1)+fibo(n-2); //both are same
}
int main() {
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);
    // int result =fibo(n);
  printf("%d", fibo(n));  //both are same
  return 0;
}
