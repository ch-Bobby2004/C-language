#include<stdio.h>
int main(){
    // wap to count a digit of given number
    // int n =1234;
    // int sum = 0;
    // while (n!=0)
    // {
    //     n = n/10;
    //     sum++;
    // }
    // printf("The number of digit are %d",sum);


    // wap to print sum of  a digit of given number
    // int n =12413;
    // int sum = 0;
    // int a =0;
    // while (n!=0)
    // {
    //     a += n%10;
    //     n = n/10;
    //     sum++;
     
    // }
    // printf("The number of digit are %d",sum);
    // printf("\nThe sum of digit are %d",a);


      // wap to print sum of all even number  a digit of given number
    // int n =12423;
    // int sum = 0;
    // int LastD =0;
    // int a=0;
    // while (n!=0)
    // {
    //     LastD = n%10;

    //     n = n/10;
    //     sum++;
    //     if (LastD%2==0){
    //         a +=LastD;
    //     }
    //   }
    // printf("The number of digit are %d",sum);
    // printf("\nThe sum  of even digit are %d",a);


    // wap to reverse the given number
    // int num = 12384;
    // int rev =0;
    // while (num!=0)
    // {
    //   rev = rev *10;
    //   rev = rev+ num%10;
    //   num = num/10;
    // }
    // printf("%d",rev);


    // wap to print the sum of given number and reverse
    // int num = 12384;
    // int rev =0;
    // int sum = num;
    // while (num!=0)
    // {
    //   rev = rev *10;
    //   rev = rev+ num%10;
    //   num = num/10;
    // }
    // printf("%d\n",rev);
    // sum +=rev;
    // printf("%d",sum);

    // Print the sum of this series;
    // 1-2+3-4+5....n

    //odd num--> add
    //even num--> sub
    // int n;
    // int sum=0;
    // printf("Enter a number");
    // scanf("%d",&n);
    // for (int i = 1; i <=n; i++)
    // {
    //   if(i%2!=0)
    //   sum+=i;
    //   else
    //   sum-=i;
    // }
    // printf("%d\n",sum);



    // wap a program to print factorial of number

    // int n;
    // int fac=1;
    // printf("Enter a number");
    // scanf("%d",&n);
    // for (int i = 1; i <= n; i++)
    // {
    //   fac*=i;
    // }
    // printf("%d",fac);



    // print the factorial of first n numbers


    // int n;
    // int fac=1;
    // printf("Enter a number");
    // scanf("%d",&n);
    // for (int i = 1; i <= n; i++)
    // {
    //   fac*=i;
    //   printf("The factorail of  %d is = %d\n",i,fac);
    // }



    // print nth fibonacci number
    // fibonacci series  1  1   2   3   5   8   13   21 34 55 89 and so on
    // 8term  = 6 term + 7 term
    // int n=6;
    // int a =1;
    // int b =1;
    // int sum =1;
    // for (int i = 1; i <=n-2; i++)
    // {
    //   sum =a +b;
    //   a = b;
    //   b =sum;
    // }
    // printf("%d\n",sum);


    // printf  fibonacci 20 term
    // int n=20;
    // int a =1;
    // int b =1;
    // int sum =1;
    // for (int i = 1; i <=n-2; i++)
    // {
    //   sum =a +b;
    //   a = b;
    //   b =sum;
    //     printf("\n%d",sum);
    // }

    //  Given 2 numbers ‘a’ and ‘b’ , find ‘a’ raised to the power ‘b’.
    // int a = 2;
    // int b = 3;
    // int pow = 1;
    // for (int i = 1; i <= b; i++)
    // {
    //   pow = pow *a;
    // }
    // printf("%d",pow);


    //Print all alphabet and their corresponding ASCII values
    char a = 'a';
    for (char i = 'a'; i <='z'; i++)
    {
      printf("%c  %d\n",i ,i);
      // printf("  %d",i);

      
    }
    
    


  

    
    return 0;
}