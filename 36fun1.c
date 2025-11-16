// #include<stdio.h>

// void australia(){
//       printf("You are in australia\n");
//       return;   // return --->finish this than fnish india
// }
// void india(){
//       printf("You are in indain\n");
//       australia();  
//       return;  
// }


// int main(){                    //code start with here with main function
//       india();
//     return 0;
// }



// same
#include<stdio.h>


void india(){
      printf("You are in indain\n");
      australia();   //error because australia fun is k upper hona chaheye
      return;  
}
void australia(){
      printf("You are in australia\n");
      return;   // return --->finish this than fnish india
}


int main(){                    //code start with here with main function
      india();
    return 0;
}