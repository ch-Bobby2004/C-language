#include<stdio.h>
int main(){ 
    //important
    // uere input of number of array emement
    // int n ;
    // printf("Entere the size of array :");
    // scanf("%d",&n);
    // int arr[n];
    // for (int i =0; i<n;i++){
    //     printf("Enter the value of array : ");
    //     scanf("%d",&arr[i]);
    // }
    // for (int i =0; i<n;i++){
    //     printf("%d ",arr[i]);
    // }

    //calculate the product of all the element of in the given array 

    // The product is the multiplication of two or more integers together. Assume their are two integers and , then their product will be obtained when we multiply both the numbers together. 8 × 7 = 56 .

    // int n ;
    // printf("Entere the size of array :");
    // scanf("%d",&n);
    // int arr[n];
    // for (int i =0; i<n;i++){
    //     printf("Enter the value of array : ");
    //     scanf("%d",&arr[i]);
    // }
    // int product=1;
    // for (int i =0; i<n;i++){
    //     printf("%d ",arr[i]);
    //     product*=arr[i];
    // }
    //  printf("\nThe product of array is %d ",product);


//find the maximum value out of all the elements in the array
//imp
//searching the max element
    // int arr[5]={22,-114,1,3,4};
    // int arr[5]={-22,-114,-11,-3,-4};   //if all value is nagtive the print -1 because max=-1 but
    // // int array max number is -3
    
    // // int max =-1;
    // int max =arr[0]; //store array first value in max
    // for (int i =1; i<5;i++){
    //     printf("%d ",arr[i]);

    //     if(arr[i]>max){
    //     max=arr[i];
    //     }
    // }
    //  printf("\nThe maximum number  of array is %d ",max);




/////////////////////////////////////
// #include<limits.h>
//     int arr[5]={22,-114,1,3,4};

//     int max = INT_MIN; 
//     printf("%d\n",max);

//     for (int i =0; i<5;i++){
//         printf("%d ",arr[i]);

//         if(arr[i]>max){
//         max=arr[i];
//         }
//     }
//      printf("\nThe maximum number  of array is %d ",max);


// find min and max value
#include<limits.h>
   int input[7] = {89, 5, 21, 10, 45, 31, 98};
   

   // Initialization of macros
   int min_value = INT_MAX;
   int max_value = INT_MIN;
   
   // loop iteration for min and max value
   for (int i = 0; i < 7; ++i) {
       if (input[i] < min_value) {
           min_value = input[i];
       }
       if (input[i] > max_value) {
           max_value = input[i];
       }
   }
   // Display the result
   printf("Minimum value: %d\n", min_value);
   printf("Maximum value: %d\n", max_value);


    return 0;
}