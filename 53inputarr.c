#include<stdio.h>
int main(){
    // Set Array Size  
// Another common way to create arrays, is to specify the size of the array, and add elements later:
// Declare an array of four integers:
int myNumbers[4];
printf("Enter first element: ");
scanf("%d",&myNumbers[0]);
// scanf("%d\n",&myNumbers[0]);   //\n not is scanf error
printf("Enter second element: ");
scanf("%d",&myNumbers[1]);
printf("Enter thired element: ");
scanf("%d",&myNumbers[2]);
// Add elements
myNumbers[3] = 100;
printf("%d\n",myNumbers[0]);
printf("%d\n",myNumbers[3]);



int arr[4] = {2, 4, 6, 8};

for (int i = 0; i < 4; i++)
{
    printf("%d  ",arr[i]);
}


int numarr[5];

for (int i = 0; i < 5; i++)
{
    printf("Enter  element number %d : ",i+1);
    scanf("%d",&numarr[i]);
}
  printf("%d\n ",numarr[0]);
  printf("%d\n ",numarr[1]);

  for (int i = 0; i < 5; i++)
{
    printf("%d  ",numarr[i]);
}






    return 0 ;
}