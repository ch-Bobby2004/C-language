#include<stdio.h>
int main(){
    //write a program to store roll number and marks obtained by 4 students side by side in a matrix
    // int arr[4][2];  //4*2 =8element
    //    for (int i = 0; i < 4; i++)
    // {
    //     for (int j = 0; j < 2; j++)
    //     {
    //         printf("Enter a rool number and marks of a student  %d  %d : " ,i ,j);
    //         scanf("%d",&arr[i][j]);
    //     }
        
    // }

    // for (int i = 0; i < 4; i++)
    // {
    //     for (int j = 0; j < 2; j++)
    //     {
    //         printf("%d ",arr[i][j]);
    //     }
    //     printf("\n");
        
    // }

//write a program to store 10 at every indexs of a 2nd matrix with 5 row ans 5 columns
// int array[5][5]={10,10,10,10,10,10,10,10,10,10,10,10,10,10,10,10,10,10,10,10,10,10,10,10,10};  //5*5 =25element
//     for (int i = 0; i < 5; i++)
//     {
//         for (int j = 0; j < 5; j++)
//         {
//             printf("%d ",array[i][j]);
//         }
//         printf("\n");
        
    // }


    //write a program to add two matrix
    // rules both matrix sized should be same

    // int matrix1[2][2]={{1,2},{3,4}};
    // int matrix2[2][2]={{4,3},{2,1}};
    // int matrix3[2][2];
    //     for (int i = 0; i < 2; i++)
    // {
    //     for (int j = 0; j < 2; j++)
    //     {
    //     matrix3[i][j] =matrix1[i][j]+matrix2[i][j];
    //     }
       
    // }
    //     for (int i = 0; i < 2; i++)
    // {
    //     for (int j = 0; j < 2; j++)
    //     {
    //         printf("%d ",matrix3[i][j]);
    //     }
    //     printf("\n");
        
    // }

    //write a program od print the sum of matrix
    //     int matrix1[2][2]={{1,2},{3,4}};
    //     int sum=0;
    //     for (int i = 0; i < 2; i++)
    // {
    //     for (int j = 0; j < 2; j++)
    //     {
    //         sum+=matrix1[i][j];
    //     }
       
    // }
    // printf("%d",sum);


    //given a matrix having 0-1 only find the row with the maximum number of 1's

    int arr[3][3]={{0,1,0},{1,0,1},{0,0,1}};
 int maxCount=0;
 int index=0;
           for (int i = 0; i < 3; i++)
           
    {
        int count=0;
        for (int j = 0; j < 3; j++)
        {
            if(arr[i][j]==1) count++;
         
        }
        if(maxCount<count){
            maxCount=count;
            index=i;
        }
       
    }
    printf("%d",index);
  

   

    return 0;
}