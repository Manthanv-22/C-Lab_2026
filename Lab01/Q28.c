#include <stdio.h>
int main(){
    int n,original,remainder,sum=0;
    printf("Enter a number n\n");
    scanf("%d",&n);
    original=n;

    while(n!=0){
        remainder=n%10;
        sum+=remainder*remainder*remainder;
        n=n/10;
    }
    if(sum==original){
        printf("%d is armstring number\n",original);
    }else{
        printf("%d is not armstrong number\n",original);
    }
    return 0;
}