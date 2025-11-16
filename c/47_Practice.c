#include<stdio.h>
#include<math.h>
int main(){
    // *
   // ***
  // *****
//   int n;
//   printf("Enter a number of rows : ");
//   scanf("%d",&n);
//   int m=1;
//   int l=n-1;

//   for (int i = 1; i <=n ; i++)
//   {
//     for (int j = 1; j <=l; j++)
//     {
//         printf("#");
//     }
//     l--;
//     for (int k = 1; k <= m; k++)
//     {
//         printf("*");
//     }
//     m+=2;
//     printf("\n");

//   }


// palindrome

//   int n , q, rem , result=0;
//   printf("Enter a number of rows : ");
//   scanf("%d",&n);
//   q=n;
//   while (q!=0)
//   {
//     rem = q%10;
//     result = result*10 + rem;
//     q=q/10;
//   }
//   if (result==n)
//     printf("Its a palindrome");
//   else
//   printf("No! Its NOt a palindrome");

  
//write a program to check a number is Armstrong or not

//    int number, count=0 , result =0 , rem , cnt, mul=1;
//      printf("Enter a number of rows : ");
//      scanf("%d",&number);
//      int q = number;
//      while (q!=0)
//      {
//        q = q/10;
//         count++;
//      }
//      cnt = count;
//      q = number;
//      while (q!=0)
//      {
//         rem =q%10;
//         while (cnt!=0)
//         {
//             mul = mul * rem;
//             cnt--;
//         }
//         result =result + mul;
//         cnt = count;
//         q = q/10;
//         mul =1;
        
//      }
//      if (result == number)
//      {
//         printf("Number is Armstrong");
//      }
//      else{
//         printf("Number is not Armstrong");
//      }




// Prime number
    // int n;
    // int val1, val2,count=0;
    // printf("Enter a number  : ");
    // scanf("%d",&n);
    // val1 = ceil(sqrt(n));
    // val2 = n;
    // for (int i = 2; i <=val1; i++)
    // {
    //     if (val2%i==0)
    //         count = 1;
        
    // }
    // if ((count==0 && val2!=1) || val2==2 || val2==3)
    //     printf("Prime number");
    // else
    //     printf("NOt a Prime number");


    // write a program to add two number without using + operator

    // int x, y;
    // printf("Enter two number : ");
    // scanf("%d %d",&x,&y);
    // while (y!=0)
    // {
    //     x++;
    //     y--;
    // }
    // printf("Sum of two value is %d",x);
    // if y is nagative value the use y++ and x--


    // Floyd's triangel
    // 1
    // 23
    // 456
    // 78910
    //  int x;
    //  int a=1;
    // printf("Enter a number : ");
    // scanf("%d",&x);

    // for (int i = 1; i <=x; i++)
    // {
    //     for (int j = 1; j <=i; j++)
    //     {
    //         printf("%d",a);
    //         a++;
    //     }
    //     printf("\n");

    // }


    // Leap year


    // int x;
    // printf("Enter a year : ");
    // scanf("%d",&x);
    // if(x % 400==0)
    //    printf("%d is a leap year",x);
    // else if(x % 100==0)
    //    printf("%d is not a leap year",x);
    // else if(x % 4==0)
    //    printf("%d is  a leap year",x);
    // else 
    //    printf("%d is not a leap year",x);



    int n;
    printf("Enter a number : ");
    scanf("%d",&n);
    int rem , sum=0;
    for (int i=1; i<n; i++)
    {
        rem = n%i;
        if(rem == 0)
        sum+=i;
    }
    if(sum == n)
    printf("%d is a perfect number",n);
    else
    printf("%d is not a perfect number",n);

    


    

    
    

     

     
  




  
    return 0;
}