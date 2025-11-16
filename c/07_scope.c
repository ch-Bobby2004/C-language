#include<stdio.h>
int fun();
int var1 = 10;  //This variable is outside of all function therfore called a global variabel 
int main(){
    // local variable
    int var = 3;
    {
        int var = 4;
        printf("%d\n",var); //4
    }
    printf("%d\n", var); //3
    printf("%d\n", var1); 
    fun();
    return 0;
}
int fun(){
    printf("%d",var1);
}