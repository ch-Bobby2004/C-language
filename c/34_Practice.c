#include<stdio.h>
int main(){
    // int a = 10;
    // if(a = 11)     //a=11 not a==11 that way  if is true (0 false and 1 or any number true)
    // printf("I am 11");   
    // else
    // printf("I am not 11");


//write a program to determine whether a student has passed or failed . to pass a student requires total 40% and at least 33 in each subject .


    // int marks1,marks2, marks3;

    // printf("\nEnter marks1:");
    // scanf("%d", &marks1);

    // printf("\nEnter marks2:");
    // scanf("%d", &marks2);

    // printf("\nEnter marks3:");
    // scanf("%d", &marks3);
    // printf("The marks are %d %d and %d",marks1, marks2, marks3);

    // if(marks1<33 || marks2<33 || marks3<33){
    //     printf("\nYou are failed due to less marks in individual subjects");
    // }
    // else if((marks1 + marks2 + marks3)/3  <40){
    //     printf("\nYou are failed due to less percentage");
    // }
    // else{
    //     printf("\nYou are passed");
    // }
     
     // write a program to determine whether a character entered by user is lowercase or not
    //  Ascii value
    //a=97 z=122

    // char ch ='a';
    // printf("\nThe Character is a %d",ch);
    // if (ch>=97 && ch <=122){
    //     printf("\nThis character is lowercase");
    // }
    // else{
    //      printf("\nThis character is not lowercase");
    // }



    //write a program to find greatest of four numbers entered by the user
    // int a =2, b=5,c=6 ,d= 7;
    // if(a>b && a>c && a>d){
    //     printf("The greatest number is %d",a);
    // }
    // else if(b>a && b>c && b>d){
    //     printf("The greatest number is %d",b);
    // }
    // else if(c>a && c>b && c>d){
    //     printf("The greatest number is %d",c);
    // }
    // else if(d>a && d>b && d>c){
    //     printf("The greatest number is %d",d);
    // }



    // calculate income tax paid by an employee to the government as per the slab mentioned below
    // 2.5-5.0L 5%
    // 5.0-10.0L 20%
    // above10l 30% 
    //no tax below 2.5L

    // how to convert percentage to decimal     5/100 and so on

    // float tax = 0, income;

    // printf ("\nenter your income \n");
    // scanf ("%f", &income);

    // if (income >= 250000 && income <= 500000)
    // {
    //     tax =  0.05 * (income - 250000);
    // }

    // if (income >= 500000 && income <= 1000000)
    // {
    //     tax =  0.20 * (income - 500000);
    // }

    // if (income >= 1000000)
    // {
    //     tax =  0.30 * (income - 1000000);
    // }

    // printf ("your net income tax to be paid by end of this month is %f \n", tax);


    //if cost price and selling price of an item is input through the keyboard, write a program to determine whether the seller has made profit or incurred loss.
    //  also determine how much profit he made or loss incurred

    // int cp ,sp ;
    // printf("Enter cost price");
    // scanf("%d",&cp);  // Corrected: Use double quotes for the format specifier  single quotes get error
    // printf("Enter selling price");
    // scanf("%d",&sp);

    // if(sp>cp){
    //     int a = sp-cp;
    //      printf("profit %d",a);
    // }
    // else if(sp==cp){
    //     printf("no profit and no loss");
    // }
    // else{
    //     printf("loss");
    // }

    //give the length and breadth of a rectangle, write a program to find whether the area of the rectangle is greater than is perimeter
    //a=L *b
    // perimeter == the total length of all the sides of the rectangle p = l+l+b+b
    //p= 2(l+b)

    // int l = 5, b = 5;
    // int area = l *b;
    // printf("\narea of ractangle %d", area);
    // int p = 2*(l+b);
    //  printf("\nperimeter of ractangle %d", p);
    //  if (p>area){
    //     printf("\nperimeter is greater than area");
    //  }
    //  else if(p<area){
    //      printf("\nperimeter is less than area");
    //  }


    //take 3 numbers input and tell if they can be the side of a triangel
    // use the Triangle Inequality Theorem, which states that the sum of two side lengths of a triangle is always greater than the third side
    //a+b>c  
    //b+c >a
    //a+c>b

    // int a=3 , b=4, c=55;
    // if ((a+b)>c && (b+c)>a  && (a+c)>b ){
    //     printf("valid triangel");
    // }
    // else{
    //     printf("not valid triangel");
    // }





    return 0;
}