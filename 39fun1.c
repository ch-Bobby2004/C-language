#include<stdio.h>
    // 0!=1
    // 1!=1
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
    int n , r;
    printf("Enter n : ");
    scanf("%d",&n);
    printf("Enter r : ");
    scanf("%d",&r);

    // int nfact= factorial(n);  //n!
    // int rfact=factorial(r);  //r!
    // int nrfact=factorial(n-r);  //n-r!
    // int ncr = nfact /(rfact*nrfact);  
    // printf("%d",ncr);
    
    //same
    // int ncr =factorial(n) / (factorial(r)*factorial(n-r));


    int ncr = combination(n,r);

    printf("%d",ncr);


    int a = factorial(3);
    printf("\n%d",a);

    return 0;
}