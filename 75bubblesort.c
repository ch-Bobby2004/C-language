#include<stdio.h>
#include <stdbool.h>

int main(){
// how to optimize the bubble sort in the case of nearly sorted arrays?
    //  int arr[5]={1,2,3,4,5};
     int arr[5]={1,2,13,41,5};
     int n =5;
      for (int i = 0; i <n-1; i++)
      {
    //   optimize the bubble sort
         bool flag = true;  //array t sorted yet
        for (int j = 0; j <=n-1-i ; j++)
        {
            if(arr[j] > arr[j+1]){
                int temp = arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
                flag = false;
                 printf("%d",flag);

            }
            
        }
         
        if(flag == true){
            printf("%d",flag);
            break;
        } 
          
        
      }
        printf("\n");
          for (int  i = 0; i < 5; i++)
     {
        printf("%d  ",arr[i]);
     }

      
      
     
    return 0;
}