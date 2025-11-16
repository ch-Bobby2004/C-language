#include<stdio.h>
int main(){
    int a  = 10 , b = 5 ;
    printf("%d\n", a==b && b<a); //if first condt is false no need to check second condt
    printf("%d\n", 10 && 5);
    printf("%d\n", a==b || b<a);
    // int c = 4<5 && printf("tom");
    int c = 4<5 && printf("tom");
    printf("%d\n", c);
    return 0;
}