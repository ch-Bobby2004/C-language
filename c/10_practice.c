#include<stdio.h>
#define STRING "%s\n"
#define Lan "Welcome to c programming"
int main(){
    int var=052; //0==> octal 
    printf("%d\n",var); //42 
    printf("%o\n",var); //52

    printf(STRING,Lan);

    int var1 = 0x43FF;
    printf("%x\n",var1);
    printf("%X\n",var1);
    printf("%d\n",var1);
    return 0;
}