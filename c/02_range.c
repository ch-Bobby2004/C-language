#include<stdio.h>
#include<limits.h>
int main(){
   int var1 = INT_MIN;
    int var2 = INT_MAX;
    printf("range of signed integer is from : %d to %d",var1 , var2);

   unsigned int un_var1 = 0;
   unsigned int un_var2 = UINT_MAX;
    printf("\nrange of unsigned integer is from : %u to %u",un_var1 , un_var2); //%u => unsigned decimal value

   short int sh_var1 = SHRT_MIN;
   short int sh_var2 = SHRT_MAX;
    printf("\nrange of short integer is from : %d to %d",sh_var1 , sh_var2); 
    
   short unsigned int shun_var1 = 0;
   unsigned short int shun_var2 = USHRT_MAX;
    printf("\nrange of short unsigned integer is from : %u to %u",shun_var1 , shun_var2); 

    char ch1 = CHAR_MIN;
    char ch2 = CHAR_MAX;
    printf("\nrange of char integer is from : %d to %d",ch1 , ch2);
    return 0;
}