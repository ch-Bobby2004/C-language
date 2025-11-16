// #include<stdio.h>
// // pass by value and pass by reference
// // important
// int swap(int a, int b){
//     int temp = a;
//     temp=a;
//     a=b;
//     b=temp;
//     printf("The value of a %d\n",a);
//     printf("The value of b %d\n",b);
//     return 0;
// }
// int main(){
//     // swap a two number
//     int a,b ; 
//     printf("Enter a : ");
//     scanf("%d",&a);
//     printf("Enter b : ");
//     scanf("%d",&b);
//     swap(a,b);  //pass by value
//     // not change the value because we pass value of a not a 
//     // in swap fun a is another  variable 
//     // solu--> pass by reference  (intsted of passing value we pass memory address with the help of pointers)
//     printf("The value of a %d\n",a);
//     printf("The value of b %d",b);

//     return 0;
// }






#include<stdio.h>
// pass by value and pass by reference
// important
// int* store the pointers
int swap(int* x, int* y){
    int temp ;
    temp= *x; //value of *x
    *x=*y;    //value of *x  = value of *y
    *y=temp;
    printf("The value of a %p\n",x);
    printf("The value of b %p\n",y);
    return 0;
}
int main(){
    // swap a two number
    int a,b ; 
    printf("Enter a : ");
    scanf("%d",&a);
    printf("Enter b : ");
    scanf("%d",&b);

    // int* x=&a;
    // int* y=&b;    //both are same
    // swap(x,y);  //pass by refrence

    swap(&a ,&b);  //pass by refrence
    printf("The value of a %d\n",a);
    printf("The value of b %d",b);

    return 0;
}