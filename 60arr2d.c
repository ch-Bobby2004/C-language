#include<stdio.h>
int main(){
    //while initialzing a 2d array it is necessary to mention the second(column) dimension wherever the
    // first dimension (row) is optional
    // correct   int aar[2][3]; and   int aar[][3];
    // incorrect   int aar[2][]; and   int aar[][];

    int arr[2][3]={{1,2,3},{4,5,6}};
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d ",arr[i][j]);
        }
        printf("\n");
        
    }


    //take input
    // int array[3][3];    //3*3  =9  element
    //    for (int i = 0; i < 3; i++)
    // {
    //     for (int j = 0; j < 3; j++)
    //     {
    //         printf("Enter a value for %d  %d : " ,i ,j);
    //         scanf("%d",&array[i][j]);
    //     }
        
    // }

    // for (int i = 0; i < 3; i++)
    // {
    //     for (int j = 0; j < 3; j++)
    //     {
    //         printf("%d ",array[i][j]);
    //     }
    //     printf("\n");
        
    // }



    //     int n,m;    
    //     printf("Enter a Number of rows");
    //     scanf("%d",&n);
    //     printf("Enter a Number of column");
    //     scanf("%d",&m);
    //     int array[n][m];    //n*n  =n  element
    //    for (int i = 0; i < n; i++)
    // {
    //     for (int j = 0; j < m; j++)
    //     {
    //         printf("Enter a value for %d  %d : " ,i ,j);
    //         scanf("%d",&array[i][j]);
    //     }
        
    // }

    // for (int i = 0; i < n; i++)
    // {
    //     for (int j = 0; j < m; j++)
    //     {
    //         printf("%d ",array[i][j]);
    //     }
    //     printf("\n");
        
    // }



    //initaialisation of  a 2-dimensinal array
    // int ar[2][3]={{1,2,3},{4,5,6}};   //2*3=6element     //this is correct
    int ar[2][3]={6,5,4,3,2,1};   //2*3=6element     //this is also correct
      for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d ",ar[i][j]);
        }
        printf("\n");
        
    }
    // int ak[][3]={1,2,3,4,5,6};   //i2*3=6element     //this is also correct   123 456
    // int ak[][3]={1,2,3,4,5};   //i2*3=6element     //this is also correct  123   450
    int ak[][3]={1,2,3,4};   //i2*3=6element     //this is also correct  123   400
      for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d ",ak[i][j]);
        }
        printf("\n");
        
    }



    

    return 0;
}