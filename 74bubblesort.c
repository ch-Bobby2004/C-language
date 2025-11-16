#include<stdio.h>

int main(){

     int arr[5]={5,455,3,2,1};
     for (int  i = 0; i < 5; i++)
     {
        printf("%d  ",arr[i]);
     }

     int n =5;
      //bubble sort 
    //   nested loop  outer loop will stand for number of passes and inner loop we do swaping
      for (int i = 0; i <n-1; i++)
      {
        for (int j = 0; j <=n-1-i ; j++)
        {
            if(arr[j] > arr[j+1]){
                int temp = arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;

            }
        }
        
      }
        printf("\n");
          for (int  i = 0; i < 5; i++)
     {
        printf("%d  ",arr[i]);
     }

      
      
     
    return 0;
}