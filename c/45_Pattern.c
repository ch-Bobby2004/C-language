#include<stdio.h>
int main(){
    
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
    // int n;
    // printf("Enter a Row Number");
    // scanf("%d", &n);
    // int a =n;
    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j<=a; j++)      //for spaces new for loop
    //     {
    //         printf(" ");
    //     }
    //     a--;

    //      for (int k = 1; k <= i; k++)
    //     {
    //         printf("*");
    //     }
    //     printf("\n");
    // }



    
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


// 2nd
    // int n;
    // int t=1;
    //     printf("Enter a Row Number");
    //     scanf("%d", &n);
    //     int a =n;
    //     for (int i = 1; i <= n; i++)
    //     {
    //         for (int j = 1; j<=a; j++)     
    //         {
    //             printf(" ");
    //         }
    //         a--;
            

    //         for (int k = 1; k <=t; k++)
    //         {  
    //             printf("*");
    //         }
    //         t+=2;
            
    //         printf("\n");
    //     }
        
    
  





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
    int n;
    printf("Enter a Row Number");
    scanf("%d", &n);
    int a =n;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j<=a; j++)     
        {
            printf(" ");
        }
        a--;
        int k;
         for ( k = 1; k <=i; k++)
        {  
            printf("%d",k);
        }
        int p=k-2;
         for (int m = 1; m <=i; m++)
        {  
            if(p==0){
                printf(" ");
                break;
            }
            printf("%d",p);
            p--;
        }
        printf("\n");
    }





    return 0;
}