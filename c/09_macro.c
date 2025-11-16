#include<stdio.h>
#define PI 3.14159
//we can use macros like functions.
#define add(x,y) x+y
//we can wirte multiple lines useing (\ )
#define greater(x,y) if(x>y)\
    printf("%d is greater than %d\n",x,y);\
    else\
    printf("%d is lesser than %d\n",x,y);

int main(){
    printf("%.5f\n",PI);
    printf("addition of tow numbers %d\n",add(3,4));
    greater(5,6);

    // Predefine macro
    printf("Date : %s\n",__DATE__);
    printf("Time : %s\n",__TIME__);
    return 0;
}