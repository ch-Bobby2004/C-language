#include<stdio.h>
// important topic for dsa 
int main(){
    // swap a two number
    // int a,b ; 
    // printf("Enter a : ");
    // scanf("%d",&a);
    // printf("Enter b : ");
    // scanf("%d",&b);
    // int temp = a;
    // temp=a;
    // a=b;
    // b=temp;
    // printf("The value of a %d\n",a);
    // printf("The value of b %d",b);

    //swap 2 number without using 3rd variable
    int a,b ; 
    printf("Enter a : ");
    scanf("%d",&a);
    printf("Enter b : ");
    scanf("%d",&b);
    a= a+b;
    b=a-b;
    a=a-b;
    printf("The value of a %d\n",a);
    printf("The value of b %d",b);

    return 0;
}