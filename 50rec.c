#include<stdio.h>
// Stair Path single step ,doublestep

int Stairs(int n) {
    if(n==1) return 1;
    if(n==2) return 2;
    int totalWays = Stairs(n-1) +Stairs(n-2);
    return totalWays;
}
int main() {
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);
    int ways =Stairs(n);
  printf("%d", ways);  //both are same
  return 0;
}
