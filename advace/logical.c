#include<stdio.h>
int main(){
    int a=4 ,b=6;
    int c = a>b && printf("tom"); //4>5 in && operator if first condition is false then not check second condtion
    printf("%d\n",c);
    int d = a<b && printf("tom"); 
    printf("%d",d);
    return 0;
}