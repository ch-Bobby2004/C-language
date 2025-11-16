//main() function ek hi baar aata hai;
// Starts with main 
// we can use unlimeted funciton 


// The void keyword, used in the previous examples, indicates that the function should not return a value. If you want the function to return a value, you can use a data type (such as int or float, etc.) instead of void, and use the return keyword inside the function:
#include<stdio.h>

//int is a return  type    and void means returen nothing and you also use char and so on 
int add(int a , int b) {
    return a+b;    //basically return 7  int       return type is int

}

int main(){                    //code start with here with main function
       int x = 5;
        int y = 10;
        int sum = add(x,y);   //call and store in a variable
        printf("\nThe sum of x + y is: %d", sum);
        
    return 0;
}
