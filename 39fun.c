#include<stdio.h>
    // 0!=1
    // 1!=1
int main(){
    // Combination and permutation
    // Combination nCr  = n!/R!*(n-r)!
    // combinations is: nCr = n!/[r! (n-r)!]
    // permutations is: nPr = n!/(n-r)! 
    int n , r;
    printf("Enter n : ");
    scanf("%d",&n);
    printf("Enter r : ");
    scanf("%d",&r);
    int nfact=1;  //n!
    int rfact=1;  //r!
    int nrfact=1;  //n-r!

    for(int i =2; i<=n; i++ ){
        nfact*=i;
    }

    for(int i =2; i<=r; i++ ){
        rfact*=i;
    }

    for(int i =2; i<=n-r; i++ ){
        nrfact*=i;
    }
    int ncr = nfact /(rfact*nrfact);
    printf("%d\n",nfact);
        printf("%d\n",rfact);
        printf("%d\n",nrfact);
    printf("%d",ncr);

    return 0;
}