// #include<stdio.h>
// void fun(int a){  
//     a=50;
// }
// for varables
// int main(){
//     int x =5;
//  printf("\n%d",x);  //5
//     fun(x);
//       printf("\n%d",x); // 5
//     return 0;
// }


//array
    //imp
    //passing Array to Function 


#include<stdio.h>
void swap(int arr[]){  
       int temp = arr[0];
       arr[0]=arr[1];
       arr[1]=temp;
}
void fun(int a[]){  //for array int a[]    //not pass only arr .. pass the og array and address only name is change
       printf("\n%d",a[0]);
       printf("\n%d",a[1]);
       a[0]=10;
}
int main(){
    //imp
    //passing Array to Function 
    int arr[5]={1,2,3,5,4};
    printf("%lu",sizeof(arr));
    int length = sizeof(arr)/sizeof(arr[0]);
    printf("\n%d",length);
    printf("\n%d",arr[0]);
    fun(arr);
      printf("\n%d",arr[0]);  //but here change the array   .//like pas by refrence by defalut    //array in all programing language 

// swap two numbers
    int swaparr[2]={5,14};
     printf("\n%d   %d",swaparr[0],swaparr[1]);
     swap(swaparr);
      printf("\n%d   %d",swaparr[0],swaparr[1]);


      
    return 0;
}