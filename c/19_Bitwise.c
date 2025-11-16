#include<stdio.h>
int main(){
    // Bitwise AND
    int a = 10, b = 5;
    printf("%d\n",a&b); 
    printf("%d\n",a&6); 

    // Bitwise OR
    printf("%d\n",a|b); 

    // Bitwise XOR
    printf("%d\n",a|b); 

    int c = 5;
    printf("%d\n", 1||0||c++);
    printf("%d\n", c);

    // left shift
    int e = 10;
    // int f = e << 2;
    int f = e << 4;
    printf("%d\n",e);
    printf("%d\n",f);

    //Right shift
    int g = 10;
    int h = g >> 4;
    // int h = g >> 2;
    printf("%d\n",g);
    printf("%d\n",h);




    return 0;
}