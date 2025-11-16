#include<stdio.h>
// int factorail(int n){
//     int fact =1;
//     for(int i=1;i<=n;i++){
//         fact*=i;
//     }
//     return fact;
// }

int factorail(int n){
    if(n==1 || n==0) return 1;    //base case --> here stop the function calling and go to where it is called and go to where it is called and so on
    // return n*factorail(n-1);    //both are same
    int recAns =  n*factorail(n-1);
    return recAns;
}

//factorail with recursion
// 1! and 0! = 1
int main(){
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);
    int fact = factorail(n);
    printf("%d",fact);
    return 0;
}