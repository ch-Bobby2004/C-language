#include<stdio.h>
int main(){
    printf(" %d", printf("%s", "Hello World!"));
    //%s us used to print "string of a characters"
    // printf not only prints the content on the screen it also returens the number of characters that is successfully prints on the screen

    printf("\n%s","Hello");
    printf("\n%10s","Hello");

    char c= 255;
    c = c + 10;
    printf("\n%d",c);

    unsigned i = 1;
    int j = -4;
    printf("\n%d", i+j);
    printf("\n%u", i+j);


    return 0;
}