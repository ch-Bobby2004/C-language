#include<stdio.h>
int main(){
    //double varibale
    int a = 19;
    int* x = &a;    //int* --> store the addres of int
    int** y = &x;     //int** --> int* store the addres of pointer      double pointer

    printf("%p\n",x);
    printf("%d\n",*x);   //go there address and print the value
    printf("%p\n",&x);
    printf("%p\n",y);
    printf("%p\n",*y);  //go there address  and print the address
    printf("%d\n",**y);    //go there address  and also go there address and print that value    and so on 
    printf("%d\n",a);   
    printf("%d\n",*x);   

    return 0;
}