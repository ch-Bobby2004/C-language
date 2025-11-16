#include<stdio.h>
int main(){
    char message1[5] = {'a','b','c','d','e'};
    printf("\n%c", message1[0]);
    printf("\n%c\n", message1[2]);

    //4 bit gap on address
    int a[4]={1,2,3,4};    
    printf("%p\n",&a[0]);
    printf("%p\n",&a[1]);
    printf("%p\n",&a[2]);
    printf("%p\n",&a[3]);

    printf("\n");
    // 1 bit bit gap on address
    char a1[4]={'a','b','c','d'};   
    printf("%p\n",&a1[0]);
    printf("%p\n",&a1[1]);
    printf("%p\n",&a1[2]);
    printf("%p\n",&a1[3]);

    char ch ='A';
    int x = (int)ch;
    printf("%d\n",x);
    char ch1 ='Z';
     printf("%d\n",ch1);
    char ch2 ='a';
     printf("%d\n",ch2);
    char ch3 ='z';
     printf("%d\n",ch3);
    char ch4 ='0';
     printf("%d\n",ch4);
    char ch5 ='9';
     printf("%d\n",ch5);

    //  null character \0  -- singel character
    char ah = '\0';
    printf("%c",ah);  // print nothing
    printf("%d\n",ah);   //print Asci value

    //\0 is used for not writing again again lenght of array
    char arr[]={'H','e','l','l','o','\0'};   //is m automaticly end m \0 nahi lagta hai
    int i=0;
    while (arr[i]!='\0')
    {
        printf("%c",arr[i]);
        i++;
    }
printf("\n");

    // char str[]="Hello World\0";
    char str[]="Hello World";    //jab bhi ase initlize karte hai c language end m \0 add kardeta hai
    int j=0;
    while (str[j]!='\0')
    {
        printf("%c",str[j]);
        j++;
    }
    // while (str[j]!='\0')
    // {
    //     printf("%c",j[str]); // str[j]   j[str]    //both are correct
        printf("%c",*(str+j));   //str[j]   j[str]    *(str+j)    *(j+str)    //they all are correct
    //     j++;
    // }

    int length =sizeof(str)/sizeof(str[0]);   //"Hello World"  11  automaticaly add\0 that way 12
    printf("\n%d",length); //13


    // you can take input and out put with  with loop in a string same as array

    
    return 0;
}