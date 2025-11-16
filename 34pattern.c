#include <stdio.h>
int main()
{

    //  ********... upto n no of star
    // int n;
    // printf("Enter a number :");
    // scanf("%d",&n);
    // for(int i =1; i<=n; i++){
    //     printf("*");
    // }

    //
    // int n;
    // printf("Enter a number :");
    // scanf("%d",&n);
    // for(int i =1; i<=n; i++){
    //     printf("*");
    //     printf("\n");
    // }

    //    [1] // solid ractangel
    // *****
    // *****
    // *****
    // int n;
    // printf("Enter a number :");
    // scanf("%d", &n);

    // // outer loop   nunber of lines  (rows)
    // for (int i = 1; i <= 3; i++)
    // // for (int i = 1; i <= n; i++)
    // {
    //     //inner loop  number of stars in each line  (column)
    //     for (int i = 1; i <= n; i++)
    //     // for (int i = 1; i <= 5; i++)
    //     {
    //         printf("*");
    //     }

    //     printf("\n");
    // }

    //    [1] // solid ractangel
    // *****
    // *****
    // *****
    // int n , m;
    // printf("Enter a number of row :");
    // scanf("%d", &n);
    // printf("Enter a number of column :");
    // scanf("%d", &m);

    // // outer loop   nunber of lines  (rows)
    // for (int i = 1; i <= n; i++)
    // {
    //     //inner loop  number of stars in each line  (column)
    //     for (int i = 1; i <= m; i++)
    //     {
    //         printf("*");
    //     }

    //     printf("\n");
    // }

    // [2]print the given pattern
    // solid square
    //  ****
    //  ****
    //  ****
    //  ****
    //  int n ;
    //  printf("Enter a number of row  and column:");
    //  scanf("%d", &n);

    // // outer loop   nunber of lines  (rows)
    // for (int i = 1; i <= n; i++)
    // {
    //     //inner loop  number of stars in each line  (column)
    //     for (int i = 1; i <= n ; i++)
    //     {
    //         printf("*");
    //     }

    //     printf("\n");
    // }

    //[3] Number Square
    // 1234
    // 1234
    // 1234
    // 1234

    // int n;
    // printf("Enter a number of rows and column"); //4
    // scanf("%d",&n);
    // for(int i=1; i<=n; i++){      //no of rows
    //                                           //no column
    //    for(int j=1; j<=n; j++){      //you can use i here but some case very complicated that way use another variable
    //     printf("%d ",j);
    //    }
    //    printf("\n");
    // }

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
    //        int a = n;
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

    //{9} Aphabet Square
    // ABCD
    // ABCD
    // ABCD
    // ABCD

    // int n;
    // printf("Enter a Row Number: ");
    // scanf("%d",&n);
    // for(int i=1; i<=n; i++){
    //     int a=65;
    //     for(int j=1; j<=n; j++){
    //         printf("%c ",a);
    //         a++;
    //     }
    //     printf("\n");
    // }

    // 2nd way
    //  int n;
    //  printf("Enter a Row Number: ");
    //  scanf("%d",&n);
    //  for(int i=1; i<=n; i++){
    //      int a=1;
    //      for(int j=1; j<=n; j++){
    //          int d = a + 64;
    //          char  ch = (char)d;    //type casting    ---> ch =(char)65 ----> ch="A"
    //           printf("%c ",ch);
    //          a++;
    //      }
    //      printf("\n");
    //  }

    // {10} Alphabet Triangle
    // A
    // AB
    // ABC
    // ABCD

    // int n;
    // printf("Enter a Row Number: ");
    // scanf("%d",&n);
    // for(int i=1; i<=n; i++){
    //     int a=65;
    //     for(int j=1; j<=i; j++){
    //         printf("%c ",a);
    //         a++;
    //     }
    //     printf("\n");
    // }

    // {11} Alphabet and Number Triangle
    // 1
    // AB
    // 123
    // ABCD
    // 12345

    // int n;
    // printf("Enter a Row Number: ");
    // scanf("%d", &n);
    // for (int i = 1; i <= n; i++)
    // {
    //     if (i % 2 == 0)
    //     {
    //         int a = 65;
    //         for (int j = 1; j <= i; j++)
    //         {
    //             printf("%c ", a);
    //             a++;
    //         }
    //     }
    //     else
    //     {
    //         for (int j = 1; j <= i; j++)
    //         {
    //             printf("%d ", j);
    //         }
    //     }

    //     printf("\n");
    // }

    //[12] Star Plus
    //   ##*##
    //   ##*##
    //    *****
    //   ##*##
    //   ##*##

    // int n;
    // printf("Enter a Row Number");     //5
    // scanf("%d",&n);
    // for(int i =1; i<=n; i++){
    //     for(int j = 1; j<=n; j++){
    //         if(j==3 || i==3){
    //             printf("*");
    //         }
    //         else{
    //             printf("#");
    //         }
    //     }
    //     printf("\n");
    // }

    // if you want to use middle number than use n/2+1
    // int n;
    // printf("Enter a Row Number");     //Odd Number
    // scanf("%d",&n);
    // for(int i =1; i<=n; i++){
    //     for(int j = 1; j<=n; j++){
    //         int a = n/2+1;
    //         if(j==a || i==a){
    //             printf("*");
    //         }
    //         else{
    //             printf("#");
    //         }
    //     }
    //     printf("\n");
    // }

    //[13] Star Plus
    //       *
    //       *
    //    *****
    //      *
    //      *

    // int n;
    // printf("Enter a Row Number"); // Odd Number
    // scanf("%d", &n);
    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j <= n; j++)
    //     {
    //         int a = n / 2 + 1;
    //         if (j == a || i == a)
    //         {
    //             printf("*");
    //         }
    //         else
    //         {
    //             printf(" ");
    //         }
    //     }
    //     printf("\n");
    // }

    // [14]   Hollow Rectangel
    // every time focus on number of rows and columns
    // ***************
    // *                    *
    // *                    *
    // ***************

    // int n;
    // printf("Enter a Row Number");
    // scanf("%d",&n);
    // for(int i = 1; i<=n; i++){

    //     for(int j = 1; j<=n; j++){
    //         if (i==1 || j==1){
    //              printf("* ");
    //         }
    //         else if (i==n || j==n)
    //         {
    //             printf("* ");
    //         }
    //         else{
    //             printf("  ");
    //         }

    //     }
    //     printf("\n");
    // }

    // [15]  Star Cross
    // *                 *
    //     *       *
    //        *
    //    *       *
    //  *            *

    //         int n;
    //     printf("Enter a Row Number");    //Enter a Odd Number
    //     scanf("%d",&n);
    //     for(int i = 1; i<=n; i++){

    //         for(int j = 1; j<=n; j++){
    //             if (j==i  ||  j+i ==n+1){
    //                   printf("* ");
    //             }
    //             else{
    //                 printf("  ");
    //             }

    //         }
    //         printf("\n");
    //     }

    //[16] Folyd's Tringle
    // 1
    // 23
    // 456
    // 78910

    //     int n;
    // printf("Enter a Row Number");
    // scanf("%d",&n);
    //  int a =1;   // a is global scope because i dont want  to change the a value if i want to reset  the a value than a in for loop
    // for(int i = 1; i<=n; i++){
    //     for(int j = 1; j<=i; j++){
    //               printf("%d",a);
    //               a++;
    //     }
    //     printf("\n");
    // }

    //[17] ulta Folyd's Tringle
    // 1
    // 35
    // 7911
    // 13151719

    //     int n;
    // printf("Enter a Row Number");
    // scanf("%d",&n);
    //  int a =1;   // a is global scope because i dont want  to change the a value if i want to reset  the a value than a in for loop
    // for(int i = 1; i<=n; i++){
    //     for(int j = 1; j<=i; j++){
    //               printf("%d",a);
    //               a+=2;
    //     }
    //     printf("\n");
    // }



    // [18]  0 and 1 Triangle
    // 1
    // 01
    // 101
    // 0101
    // 1 0101

    // good to use variable method

    // int n;
    // printf("Enter a Row Number");
    // scanf("%d", &n);
    // int a;
    // for (int i = 1; i <= n; i++)
    // {
    //     if (i % 2 != 0)
    //     {
    //         a = 1;
    //     }
    //     else
    //     {
    //         a = 0;
    //     }
    //     for (int j = 1; j <= i; j++)
    //     {
    //         printf("%d ", a);
    //         if (a == 0)
    //             a = 1;
    //         else
    //             a = 0;
    //     }
    //     printf("\n");
    // }


    //2nd way
    // int n;
    // printf("Enter a Row Number");
    // scanf("%d", &n);
 
    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j <= i; j++)
    //     {
    //         if((i+j)%2==0)
    //         printf("1 ");
    //         else
    //         printf("0 ");
    //     }
    //     printf("\n");
    // }

    //{19} Star Triangle 
    //* * * #
    //* * # #
    //* # # #
    // int n;
    // printf("Enter a Row Number");
    // scanf("%d", &n);
    // int a =n;
    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j<=a; j++)
    //     {
    //         printf("* ");
    //     }
    //     a--;

    //      for (int k = 1; k <= i; k++)
    //     {
    //         printf("# ");
    //     }
    //     printf("\n");
    // }

//     //{20} Star Triangle 
// //        *  
// //      **  
// //     ***  
// //   ****  
//     int n;
//     printf("Enter a Row Number");
//     scanf("%d", &n);
//     int a =n;
//     for (int i = 1; i <= n; i++)
//     {
//         for (int j = 1; j<=a; j++)      //for spaces new for loop
//         {
//             printf(" ");
//         }
//         a--;

//          for (int k = 1; k <= i; k++)
//         {
//             printf("*");
//         }
//         printf("\n");
//     }


    //{21} Rhombus 
//         ****
//       ****
//    ****
//  ****
    // int n;
    // printf("Enter a Row Number");
    // scanf("%d", &n);
    // int a =n;
    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j<=a; j++)     
    //     {
    //         printf(" ");
    //     }
    //     a--;

    //      for (int k = 1; k <= n; k++)
    //     {
    //         printf("*");
    //     }
    //     printf("\n");
    // }


    // [22] Alphabet Triangle 
    //        A
    //     AB
    //   ABC
    // ABCD
    // int n;
    // printf("Enter a Row Number");
    // scanf("%d", &n);
    // int a =n;
    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j<=a; j++)     
    //     {
    //         printf(" ");
    //     }
    //     a--;
    //       int x = 65;
    //      for (int k = 1; k <=i; k++)
    //     {
          
    //         char ch = (char)x;
    //         printf("%c",ch);
    //         x++;
    //     }
    //     printf("\n");
    // }


    // [23] Star Pyraimed
    //    *
    //   **
    //  ****
    // ******
    // int n;
    // printf("Enter a Row Number");
    // scanf("%d", &n);
    // int a =n;
    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j<=a; j++)     
    //     {
    //         printf(" ");
    //     }
    //     a--;

    //      for (int k = 1; k <=i; k++)
    //     {  
    //         printf("*");
    //     }
    //      for (int m = 2; m <=i; m++)
    //     {  
    //         printf("*");
    //     }
    //     printf("\n");
    // }

    // // [24} Number Pyraimed
    // //    1
    // //  123
    // //12345
    // int n;
    // printf("Enter a Row Number");
    // scanf("%d", &n);
    // int a =n;
    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j<=a; j++)     
    //     {
    //         printf(" ");
    //     }
    //     a--;
    //     int k;
    //      for ( k = 1; k <=i; k++)
    //     {  
    //         printf("%d",k);
    //     }
    //      for (int m = 2; m <=i; m++)
    //     {  
    //         printf("%d",k);
    //         k++;
    //     }
    //     printf("\n");
    // }

    // [25} Alphabet  Pyraimed
    //    A
    //  ABC
    //ABCD
    // int n;
    // printf("Enter a Row Number");
    // scanf("%d", &n);
    // int a =n;
    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j<=a; j++)     
    //     {
    //         printf(" ");
    //     }
    //     a--;
    //     int k;
    //     int z=65;
    //      for ( k = 1; k <=i; k++)
    //     {  
    //         printf("%c",z);
    //         z++;
    //     }
    //      for (int m = 2; m <=i; m++)
    //     {  
    //         printf("%c",z);
    //         z++;
    //     }
    //     printf("\n");
    // }

    // 26 Number Pyramid
    //         1
    //       121
    //     12321
    //    1234321
    // int n;
    // printf("Enter a Row Number");
    // scanf("%d", &n);
    // int a =n;
    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j<=a; j++)     
    //     {
    //         printf(" ");
    //     }
    //     a--;
    //     int k;
    //      for ( k = 1; k <=i; k++)
    //     {  
    //         printf("%d",k);
    //     }
    //     int p=k-2;
    //      for (int m = 1; m <=i; m++)
    //     {  
    //         if(p==0){
    //             printf(" ");
    //             break;
    //         }
    //         printf("%d",p);
    //         p--;
    //     }
    //     printf("\n");
    // }

    // 27  Star Diamond
    //           *
    //         ***
    //        *****
    //       *******
    //        *****
    //         ***
    //          *
 
    

//  int n;
//     printf("Enter a Row Number");
//     scanf("%d", &n);
//     int a =n;
//     for (int i = 1; i <= n+1; i++)
//     {
//         for (int j = 1; j<=a; j++)     
//         {
//             printf(" ");
//         }
//         a--;

//          for (int k = 1; k <=i; k++)
//         {  
//             printf("*");
//         }
//          for (int m = 2; m <=i; m++)
//         {  
//             printf("*");
//         }
//         printf("\n");
//     }


//     int g =n;
//     int q =n-1;
//     for (int i = 1; i <= n; i++)
//     {
//         for (int j = 1; j<=i; j++)     
//         {
//             printf(" ");
//         }


//          for (int k = 1; k <=g; k++)
//         {  
//             printf("*");
//         }
//         g--;

//          for (int m = 1; m <=q; m++)
//         {  
//             printf("*");
//         }
//         q--;
//         printf("\n");
//     }


   // 28  Star Diamond
//   ********
//   ***    ***
//   **       **
//   *         *

//  int n;
//     printf("Enter a Row Number");
//     scanf("%d", &n);
//     int a =n;
//     int f =n;
//     for (int i = 1; i <= n+1; i++)
//     {
//         for (int j = 1; j<=a; j++)     
//         {
//             printf("*");
//         }
//         a--;

//          for (int k = 2; k <=i; k++)
//         {  
//             printf(" ");
//         }
//          for (int m = 2; m <=i; m++)
//         {  
//             printf(" ");
//         }
//             for (int j = 1; j<=f; j++)     
//         {
//             printf("*");
//         }
//         f--;
//         printf("\n");
//     }






   
    
    return 0;
}