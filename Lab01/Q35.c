#include <stdio.h>
int main(){
    int n,remainder,sum=0;
    printf("Enter a number n\n");
    scanf("%d",&n);
    while(n>=10){
        sum=0;
        while(n!=0){
            remainder=n%10;
            sum=sum+remainder;
            n=n/10;
        }
        n=sum;
    }
    printf("sum of all digit of with single digit is %d\n",n);
    return 0;
}