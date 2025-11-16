#include<stdio.h>
int main(){
    // print in reverse order        important
//     int arr[5];
//     for (int i = 0; i < 5; i++)
// {
//     printf("Enter  element number %d : ",i+1);
//     scanf("%d",&arr[i]);
// }
//   for (int i =4; i >=0; i--)    //important
// {
//     printf("%d  ",arr[i]);
// }

// given an array of marks of students, if the mark of any student is less than 35 print itsl rooll number .[roll number here 
// referes to the index of the arrary]
// int marks[10]={80, 45, 32, 35,32,55,33,12,66,77};
//   for (int i =0; i <10; i++)   
// {
//     if(marks[i]>=35){
//     printf("%d  ",marks[i]);
//     }
//     else{
//          printf("%d  ",i);
//     }
// }

// address of array
//    int arr[5]={2 , 1 ,4 ,2, 1};  //you can use same values in arrays
//    printf("%p\n",&arr[0]);    //address stores in hexa decimal numbers
//    printf("%p\n",&arr[1]);
//    printf("%p\n",&arr[2]);
//    printf("%p\n",&arr[3]);
//    printf("%p\n",&arr[4]);



//grabage values
// int arr[4];
// printf("%d\n",arr[0]); //4200784  //this is called grabage value
// printf("%d\n",arr[1]);
// int x;
// printf("%d",x);   //2994176  grabage value


//calculate the sum of all the element in the given array
int sumarr[10]={1,2,3,4,5,6,7,8,9, 10};
int sum=0;
for (int i = 0; i < 10; i++)
{
    sum+=sumarr[i];
}
printf("sum of array is %d",sum);





    return 0;

}