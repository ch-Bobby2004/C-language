#include<stdio.h>
void reverse(int array[], int x){
    int i=0;
    int j=x-1;
    while (i<j)
    {
        int temp = array[i];
        array[i] =array[j];
        array[j] =temp;
        i++;
        j--;
    
        
    }
    
}

int main(){
// given an array of integers, change the value of all odd indexed elements to its second multiple
//  and increment all even indexed value by 10
//2nd multiple means multiply by 2
    // int arr[5]={1,2,3,5,4};
    // printf("%lu",sizeof(arr));
    // int length = sizeof(arr)/sizeof(arr[0]);
    // printf("\n%d",length);

    // for (int i=0; i<length; i++){
    //     if (i%2==0){
    //         // printf("\n%d",arr[i+10]);    wrong

    //         // arr[i] = arr[i] +10;
    //          arr[i]+= 10;
    //         printf("\n%d",arr[i]);
    //     }
    //     else{
    //         //  arr[i] = arr[i] *2;
    //          printf("\n%d",arr[i]*2);
    //     }
    // }


    // count the number of elements is given array greater than a given number x
    //  int arr[5]={1,2,3,5,4};
    // printf("%lu",sizeof(arr));
    // int length = sizeof(arr)/sizeof(arr[0]);
    // printf("\n%d",length);
    // int x =2;
    // int count =0;
    // for (int i=0;i<length; i++){
    //     if(arr[i]>x){
    //         count+=1;
    //     }
    // }
    // printf("\n%d",count);

    //find the difference between the sum of element at even indices to the sum of elemnets at odd indices
    //    int arr[5]={1,2,3,5,4};
    // int length = sizeof(arr)/sizeof(arr[0]);
    // int even=0 ;
    // int odd =0;
    // for (int i=0;i<length; i++){
    //     if(i%2==0){
    //         even+=arr[i];
    //     }
    //     else{
    //          odd+=arr[i];
    //     }
    // }
    // int result= even-odd;
    // printf("\n%d",even);  //1+3+4= 8
    // printf("\n%d",odd); //2+5 =7
    // printf("\n%d",result);  //1


    // find the total number of pairs in the array whose sum is equal to the given valu x
    // int arr[8]={1,2,3,4,5,6,7,8};   //(8,4) =12,  (5,7)=12
    // int length = sizeof(arr)/sizeof(arr[0]);
    // int x=12;
    // int totalPairs=0;
    // for (int i = 0; i < length; i++)
    // {
     
    //     for (int j = i+1; j < length; j++)   //j=i+1   ==(1,2) same as(2,1)
    //     {
    //     if (arr[i]+arr[j]==x)
    //     {
    //         totalPairs++;
    //         printf("(%d,%d)",arr[i],arr[j]);
    //     }
        
    //     }
        
    // }
    // printf("\n number of pair :  %d",totalPairs);
    

    //count the number of triplets whose sum is equal to the given x
    //     int arr[8]={1,2,3,4,5,6,7,8};  
    // int length = sizeof(arr)/sizeof(arr[0]);
    // int x=12;
    // int totalTri=0;
    // for (int i = 0; i < length; i++)
    // {
     
    //     for (int j = i+1; j < length; j++)   
    //     {
    //   for (int k= j+1; k < length; k++)  
    //          if (arr[i]+arr[j]+arr[k]==x)
    //     {
    //         totalTri++;
    //         printf("(%d,%d,%d)",arr[i],arr[j],arr[k]);
    //     }
    //     }
        
    // }
    // printf("\n number of pair :  %d",totalTri);


    //find the second largest element in the given array
    // #include<limits.h>
    // int arr[8]={1,2,-3,4,5,-6,7,-8};  
    // int length = sizeof(arr)/sizeof(arr[0]);
    // int smax=INT_MIN;
    // int max =INT_MIN;
    // for (int i = 0; i < length; i++)
    // {
    //     if (arr[i]>max){
    //         max =arr[i];
    //     }
    // }
    //    for (int i = 0; i < length; i++)
    // {
    //     if (arr[i]!=max && arr[i]>smax){
    //         smax =arr[i];
    //     }
    // }
    // printf("%d\n",max);
    // printf("%d",smax);
    

    //2nd way
    //     #include<limits.h>
    // int arr[8]={1,2,-3,4,5,-6,7,-8};  
    // int length = sizeof(arr)/sizeof(arr[0]);
    // int smax=INT_MIN;
    // int max =INT_MIN;
    // for (int i = 0; i < length; i++)
    // {
    //     if (arr[i]>max){
    //         smax= max;   //smax is now previous max
    //         max =arr[i];    //max is now new max
    //     }

    // }
    // printf("%d\n",max);



// imp
    // #include<limits.h>
    // int arr[5]={1,2,4,4,3};  
    // int length = sizeof(arr)/sizeof(arr[0]);
    // int smax=INT_MIN;
    // int max =INT_MIN;
    // for (int i = 0; i < length; i++)
    // {
    //     if (arr[i]>max){
    //         smax= max;   //smax is now previous max
    //         max =arr[i];    //max is now new max
    //     }
    //     else if(smax<arr[i] && max!=arr[i]){
    //         smax=arr[i];
    //     }
    // }
    // printf("%d\n",max);
    // printf("%d",smax);

    //write a program to copy the contents of one array into anothere in the reverse ordere
    //     int arr[5]={1,2,4,4,3};  
    //     int another[5];
    // int length = sizeof(arr)/sizeof(arr[0]);
    // for (int i = length-1; i>=0 ; i--)
    // {
    //     another[i] = arr[i];
    //     printf("%d ",another[i]);
    // }


    //write a program to reverse the array without using any extra array
    //     int arr[5]={1,2,4,4,3};  
    // int length = sizeof(arr)/sizeof(arr[0]);
    // reverse(arr,length);
    // for (int i = 0; i<length ; i++)
    // {
    //     printf("%d ",arr[i]);
    // }





 //if an array arr contains n elements , then check if the given array is a palindrome or not
//  palindrome = 12321    forword 12321  and backword 12321 are same 
    //    int arr[5]={1,2,3,2,1};  
    //    int length = sizeof(arr)/sizeof(arr[0]);
    //    int another[5];
    //    int coun=0;
    //       for (int i = 0; i<length ; i++)
    // {
    //     another[i]=arr[i];
    //     printf("%d ",another[i]);
    // } 
    // reverse(arr,length);
    // for (int i = 0; i<length ; i++)
    // { 
    //     if (arr[i]==another[i])
    //     {
    //         coun++;
    //     }
        
    // } 
    // if(coun==length)
    // printf("This array is palindrome");



//given an array containng elements from 1 to 100 except one element in this range is missing. find the misssing element
    //     int arr[10]={1,2,3,9,6,7,8,4,10};  
    //    int length = sizeof(arr)/sizeof(arr[0]);
    //    int sum=0;
    //    for (int i = 0; i < length; i++)
    //    {
    //     sum+=arr[i];
    //    }
    //    printf("%d",sum);
    // //    int notpresent = 55-sum;
    //    int notpresent =  length *(length+1) /2-sum;
    //    printf("\n%d",notpresent);


    //to find a duplicate elemnet from a given array of an integers
            int arr[10]={1,2,3,2,9,6,7,8,4,10};  
       int length = sizeof(arr)/sizeof(arr[0]);
       for (int i = 0; i < length; i++)
       {
        for (int j = i+1; j < length; j++)
        {
            if (arr[i]==arr[j])
            {
                printf("this is duplicate value (%d ,%d)",arr[i],arr[j]);
            }
            
        }
        
       }
       



       

//for unique value oppsite this code






    return 0;
}
