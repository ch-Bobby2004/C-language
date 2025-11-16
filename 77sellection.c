#include<stdio.h>
#include <stdbool.h>
#include<limits.h>

int main(){
 
     int arr[7]={7,4,5,2,1,3,9};
     int n =7;
          for (int  i = 0; i < n; i++)
     {
        printf("%d  ",arr[i]);
     }
     //selction sort
      for (int i = 0; i <n-1; i++)   //n-1 passes
      {
        int min =INT_MAX;
        int minidx= -1;

        for (int j = i; j <=n-1 ; j++)
        {
            if(min> arr[j]){
                min =arr[j];
                minidx=j;
                // printf("%d",minidx);
                // printf("%d",arr[minidx]);
            }
            
        } 
        //swap the min and first elemnt of unsorted part 
        // swap mindinx and i
        int temp = arr[minidx];
        arr[minidx] = arr[i];
        arr[i]=temp;

        
      }


        printf("\n");
          for (int  i = 0; i < n; i++)
     {
        printf("%d  ",arr[i]);
     }

     
    return 0;
}