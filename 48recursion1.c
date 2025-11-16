// #include <stdio.h>

// int sum(int k) {
//   if (k > 0) {
//     return k + sum(k - 1);
//   } else {
//     return 0;
//   }
// }
// adding a range of numbers
// int main() {
//   int result = sum(10);
//   printf("%d", result);
//   return 0;
// }

// 10 + 9 + 8 + 7 + 6 + 5 + 4 + 3 + 2 + 1 + sum(0)
// 10 + 9 + 8 + 7 + 6 + 5 + 4 + 3 + 2 + 1 + 0 
// Since the function does not call itself when k is 0, the program stops there and returns the result.


//print n time to good morning  //using recursion not for loop
// #include<stdio.h>
// void greeting(int n){
//     if(n==0) return;   //function end here and go to where it is called the go to whre it is called and so
//     printf("Good Morning\n");
//      greeting(n-1);
//      return;

// }
// int main() {
//     int n;
//     printf("Enter a number : ");
//     scanf("%d",&n);
//     greeting(n);
//   return 0;
// }


// //print n to 1  //using recursion not for loop
// // like n=3
// // 3
// // 2
// // 1
// #include<stdio.h>
// void pri(int n){
//     if(n==0) return;   //base case --> here stop the function calling and go to where it is called and go to where it is called and so on
//     printf("%d\n",n);   //code       54321
//     pri(n-1);              //call
//     return;
// }
// int main() {
//      int n;
//     printf("Enter a number : ");
//     scanf("%d",&n);
//      pri(n);
//   return 0;
// }




// //print 1 to n  //using recursion not for loop  
// // like n=3
// // 1
// // 2
// // n
// #include<stdio.h>
// // parameterised way 
// void inc(int x,int n){  // (parameterised)
//     if(x>n) return;   //base case --> here stop the function calling and go to where it is called and go to where it is called and so on
//     printf("%d\n",x);
//     inc(x+1,n);
//     return;
// }
// int main() {
//      int n;
//     printf("Enter a number : ");
//     scanf("%d",&n);
//     //  inc(n,1);      //wrong
//      inc(1,n);
//   return 0;
// }



// // without extra parameter
// print 1 to n (after recursive call)
// dry run on book

// #include<stdio.h>
// void pri(int n){
//     if(n==0) return;   //base case --> here stop the function calling and go to where it is called and go to where it is called and so on
 
//     pri(n-1);          //call
//        printf("%d\n",n);      //code        12345
//     return;
// }
// int main() {
//      int n;
//     printf("Enter a number : ");
//     scanf("%d",&n);
//      pri(n);
//   return 0;
// }



// print decreasing and increasing
//  n=4      4321  1234

// #include<stdio.h>
// void pri(int n){
//     if(n==0) return;   //base case --> here stop the function calling and go to where it is called and go to where it is called and so on
//      printf("%d\n",n);      //code    
//     pri(n-1);          //call
//        printf("%d\n",n);      //code        
//     return;
// }
// int main() {
//      int n;
//     printf("Enter a number : ");
//     scanf("%d",&n);
//      pri(n);
//   return 0;
// }



// print sum from 1 to n (parameterised)
// #include<stdio.h>
// void sum(int n,int x){
//     if(n==0) {
//             printf("%d",x);
//             return;
//     }
//     sum(n-1,x+n);      //5+4+3+2+1
//     return;
// }
// int main() {
//      int n;
//     printf("Enter a number : ");
//     scanf("%d",&n);
//      sum(n,0);
//   return 0;
// }


// print sum from 1 to n  using (return type)
// #include<stdio.h>
// int sum(int k) {
//   if (k > 0) {
//     return k + sum(k - 1);
//   } else {
//     return 0;
//   }
// }
// int main() {
//     int n;
//     printf("Enter a number : ");
//     scanf("%d",&n);
//     int result =sum(n);
//   printf("%d", result);
//   return 0;
// }


//make a function which calculates "a" raised to the powere "b" using recursion.
#include<stdio.h>
int power(int a, int b){
    if (b==0) return 1;
    // return a*power(a,b-1);
    int re =a*power(a,b-1);     //both are same
    return re;

}
int main(){
    int a,b;
        printf("Enter a base : ");
         scanf("%d",&a);
        printf("Enter a power : ");
         scanf("%d",&b);
         int pw=power(a,b);
         printf("%d raised to the power %d is %d",a,b,pw);

    return 0;
}




