#include<stdio.h>
#include<string.h>
int main(){
    //   take input and output without loop
    //   gets() and puts() method

    char str[]="Hellow c language";
    printf("%s\n",str);
    puts(str);   //for printing string   not print like integer and noral char
    puts("Hello every one\n");   //for printing string

    char str1[44];
    printf("Enter any strings :");
    // scanf("%s",str1); //for the whole string dont use a & and for a single value str[0] then use &   (only the first word will considered and after the space value dont print )
    // printf("%s",str1);
    // that way use gets
    gets(str1); //entrie sentieces can be input
    puts(str1);  



    
      
      







    return 0;
}

