#include<stdio.h>
int main(){
    int a=1234;
    printf("%d\n",a);
    printf("%6d\n",a);
    printf("%-6d\n",a);
    printf("%06d\n",a);

    float b = 1234.3456;
    printf("%10.2f",b);
    return 0;
}