#include<stdio.h>
int main(){
    printf("4 > 5 = %d\n",4>5);
    printf("4 < 5 = %d\n",4<5);
    printf("4+1 > 5+1 = %d\n",4+1<5+1);
    printf("a > b = %d\n",'a'>'b');
    printf("tom > jerry = %d\n","tom">"jerry");  //compare there address in c lang you can not compare string using relational oper
    printf("-14 > 3 = %d\n",-14>3);
    printf("4.5 < 4 = %d\n",4.5<4);

    int a=18,b=9,c,d,e=10;
    c = b++;
    d=b;
    // int f = a<b<c;
    int f = a<b<c>d;
    printf("f = %d\n",f);
    printf("b==e  %d\n",b==e);
    printf("c+1>e  %d\n",c+1>e);
    printf("a+c==b>e<c+d  %d\n",a+c==b>e<c+d);

    return 0;
}