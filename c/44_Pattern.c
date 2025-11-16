#include<stdio.h>
int main(){

    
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

        //     int n;
        // printf("Enter a Row Number");    //Enter a Odd Number
        // scanf("%d",&n);
        // for(int i = 1; i<=n; i++){

        //     for(int j = 1; j<=n; j++){
        //         if (j==i  ||  j+i ==n+1){
        //               printf("* ");
        //         }
        //         else{
        //             printf("  ");
        //         }

        //     }
        //     printf("\n");
        // }


    //[16] Folyd's Tringle
    // 1
    // 23
    // 456
    // 78910

    // int n;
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


     //[17]  Folyd's Tringle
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
    // 10101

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



    return 0;
}