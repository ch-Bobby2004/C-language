#include <stdio.h>
void swap(int *a , int *b){
  int temp;
  temp=*a;
  *a=*b;
  *b=temp;
  printf("%d\n",*a);
  printf("%d\n",*b);
}

int main()
{
 int x=10,y=20;
 swap(&x,&y);
 printf("%d\n",x);
 printf("%d\n",y);
    return 0;
}
