#include<stdio.h>
int main(){
    int i = 5;   
    printf("%d",i);  //5
    i = i + 5;
    printf("\n%d",i);  //10
    i++;
    printf("\n%d",i);    //11
    ++i;
    printf("\n%d",i);    //12
    printf("\n%d",++i);    //13   preincrement 
    printf("\n%d",i++);    //13   //postincrement
    printf("\n%d",i);    //14

    // +=  coumpount assigment operator
    i +=2 ;   //same as i = i+ 2
     printf("\n%d",i);    //16

    return 0;
}