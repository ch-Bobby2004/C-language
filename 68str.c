#include<stdio.h>
#include<string.h>
int main(){
    //built in function
    //length
    char  str[]="ch cassie";   
    int x = strlen(str);  //this function not consirdred \0 null value
    printf("%d",x);
    //copy the 1 string into anotehr
     char  s1[]="ch cassie";   
     char  s2[55];   
     strcpy(s2,s1);
       printf("\n%s",s2);

// conacat the string
     char  str1[]="ch cassie";   
     char  str2[]="  yaaap";   
        strcat(str1,str2);
       printf("\n%s",str1);

    return 0;
}