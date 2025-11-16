#include<stdio.h>
int main(){
    int a ;   
    a = 6;         
    printf("The output of this program is %d", a);      
    a=4;  
    printf("\nThe output of this program is overide the value %d", a);
    a = a + 5;
    printf("\n%d",a);
    a = a + -25;
    printf("\n%d",a);

    return 0;


}