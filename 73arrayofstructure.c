#include<stdio.h>
int main(){
       typedef struct pokemon {
        int hp;
        int speed;
        char tier;
        } pokemon;   //instead of using  struct Book  now you use pokemon
        pokemon arr[3];  //this arr store 3 pokemon              //array of structures
        arr[0].hp = 50;    //  first pokemon
        arr[0].tier = 'A';    //  first pokemon
        arr[0].speed = 200;    //  first pokemon

        arr[1].tier = 'B';    //  first pokemon
        arr[1].hp = 99;    //  first pokemon

        for (int  i = 0; i < 3; i++)
        {
            printf("%d\n",arr[i].hp);
            printf("%d\n",arr[i].speed);
            printf("%c\n",arr[i].tier);
        }


        //and you can do maytings like take input and do maything
        

        
        return 0;
}