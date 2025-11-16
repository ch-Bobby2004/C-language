#include<stdio.h>
int main(){
    int x =10;
    int y = ++x;
    printf(" y = %d\n",y);
    printf(" x = %d\n",x);

    int x1 =10;
    int y1 = x1++;
    printf(" y1 = %d\n",y1);
    printf(" x1 = %d\n",x1);

    int x2 =10;
    int y2 = x2--;
    printf(" y2 = %d\n",y2);
    printf(" x2 = %d\n",x2);
    return 0;
}