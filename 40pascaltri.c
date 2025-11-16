// #include<stdio.h>
//     // 0!=1
//     // 1!=1
// int factorial(int x){
//     int fac =1;
//         for(int i =2; i<=x; i++ ){
//         fac*=i;
        
//     }
//     return fac;
// }

// int combination(int n , int r){
//     int ncr =factorial(n) / (factorial(r)*factorial(n-r));
//     return ncr;
    
// }
// int main(){
//     int n ;  //0 to n  like n=4  than 5 row will be printed
//     printf("Enter n : ");
//     scanf("%d",&n);
//     for(int i=0; i<=n;i++){
//         for(int j=0; j<=i;j++){
//             int icj =combination(i,j);     //this is a power of function
//             printf("%d ",icj);
//         }
//         printf("\n");
//     }



//     return 0;
// }



#include<stdio.h>
int factorial(int x){
    int fac =1;
        for(int i =2; i<=x; i++ ){
        fac*=i;
        
    }
    return fac;
}

int combination(int n , int r){
    int ncr =factorial(n) / (factorial(r)*factorial(n-r));
    return ncr;
    
}
int main(){
    
    int n ;  //0 to n  like n=4  than 5 row will be printed
    printf("Enter n : ");
    scanf("%d",&n);
    int x=n;
    for(int i=0; i<=n;i++){
        for(int b=0; b<=x;b++){
            printf(" ");
        }
        x=x-1;
        for(int j=0; j<=i;j++){
            int icj =combination(i,j);     //this is a fun power of function
            printf("%d ",icj);
        }
        printf("\n");
    }



    return 0;
}