#include<stdio.h>
typedef float realNumber;    //instead of float datatype now you can use realNUmber as d datatype
int main(){
    //typedef  also called macrose
    int x ;
    // float y; 
    realNumber y=3.14;     //only show realNumber but actualy float
    float a=3.14; 
    printf("%f",y);
    printf("\n%f",a);


   typedef struct Book {
    int noOfPages;
    float price;
    } ch;   //instead of using  struct Book  now you use ch

    ch n;
    n.noOfPages=100;
    printf("\n%d",n.noOfPages);


    return 0;
}