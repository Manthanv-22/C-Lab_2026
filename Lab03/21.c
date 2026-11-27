#include <stdio.h>
int factorial(int x){
     int i;
      int fact=1;
     for(i=1;i<=x;i++){
        fact=fact*i;
     }
     return(fact);
}
int main(){
    int n,r;
    float ncr;
     printf("Enter the value of n:\n");
     scanf("%d",&n);
     printf("Enter the value of r:\n");
     scanf("%d",&r);
     ncr=factorial(n)/(factorial(r)*factorial(n-r));
     printf("nCr=%f",ncr);
     return 0;


}