#include<stdio.h>
int main(){
    
    // [4]Star Tringle
    //  *
    //  **
    //  ***
    //  ****
    // int n;
    // printf("Enter a Number of rows");
    // scanf("%d", &n);
    // for (int i=1; i <= n; i++)
    // {                                            //if here both for loop variable is (i) than is get error that way use different variable
    //     for (int j=1; j <= i; j++)
    //     {
    //         printf("*");
    //     }
    //     printf("\n");
    // }


      // [5]Star Triangle Ulta
    //****
    //***
    //**
    //*

    // how to solv  patterns  question
    // no of lines (rows)
    // in each line what is hapning

    // int n;
    // printf("Enter a Number of rows: ");
    // scanf("%d", &n);
    // for (int i=1; i<=n; i++)  //for row
    // {                                            //for column
    //     for (int j=1; j <= n+1-i; j++)        // formula=n+1-i     =4+1-1  =5-1   =1
    //     {
    //         printf("*");
    //     }
    //     printf("\n");
    // }


     // 2nd way of doing this
    //  int n;
    //  printf("Enter a Number of rows: ");
    //  scanf("%d", &n);
    //  int a = n;
    //  for (int i=1; i<=n; i++)  //for row
    //  {
    //      // int a = n;   //error because local scope
    //      for (int j=1; j <= a; j++)      //for column
    //      {
    //          printf("*");
    //      }
    //      a--;
    //      printf("\n");
    //  }


    //[6] Number tringle
    //  1
    //  12
    //  123
    //  1234
    // int n;
    // printf("Enter a Number of rows: ");
    // scanf("%d", &n);
    // for (int i = 1; i <= n; i++) // for row
    // {
    //     for (int j = 1; j <= i; j++) // for column
    //     {
    //         printf("%d",j);
    //     }
    //     printf("\n");
    // }


    // [7] Number Tringel Ulta
    // 1234
    // 123
    // 12
    // 1
    //     int n;
    // printf("Enter a Number of rows: ");
    // scanf("%d", &n);
    //       int a = n;
    // for (int i=1; i<=n; i++)  //for row
    // {
    //     // int a = n;   //error because local scope
    //     for (int j=1; j <= a; j++)      //for column
    //     {
    //         printf("%d",j);
    //     }
    //     a--;
    //     printf("\n");
    // }

    
    //[8] odd Number Tringel
    // 1
    // 13
    // 135
    // 1357

    // int n;
    // printf("Enter a Number of rows: ");
    // scanf("%d", &n);
    // for (int i = 1; i <= n; i++)                // for row
    // {                                           // for column
    //     for (int j = 1; j <= 2 * i - 1; j += 2) // i =1  2*i-1  =1
    //                                             //  j+=2 that way j is 3 if i is 2 not enter in loop because conditon is not setisfied
    //     {                                       // i=3  2*i-1  =13

    //         printf("%d", j);
    //     }
    //     printf("\n");
    // }


     // 2way   best way to use variable method
    // int n;
    // printf("Enter a Number of rows: ");
    // scanf("%d", &n);
    // //    int a =1;     if a is here wron answer
    // for (int i = 1; i <= n; i++)                // for row
    // {
    //     int a =1;         //ever time new a variable create  with the value of 1 if a is here
    //     for (int j = 1; j <=i; j ++) // for column

    //     {
    //         printf("%d", a);
    //         a+=2;
    //     }
    //     printf("\n");
    // }


    return 0;
}