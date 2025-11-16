#include<stdio.h>
int main(){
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

 int n;
    printf("Enter a Row Number");
    scanf("%d", &n);
    int a =n;
    int f =n;
    for (int i = 1; i <= n+1; i++)
    {
        for (int j = 1; j<=a; j++)     
        {
            printf("*");
        }
        a--;

         for (int k = 2; k <=i; k++)
        {  
            printf(" ");
        }
         for (int m = 2; m <=i; m++)
        {  
            printf(" ");
        }
            for (int j = 1; j<=f; j++)     
        {
            printf("*");
        }
        f--;
        printf("\n");
    }

    return 0;
}