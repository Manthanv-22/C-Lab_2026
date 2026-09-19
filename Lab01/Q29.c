#include <stdio.h>
int main(){
    int n,original,remainder,reverse=0;
    printf("Enter a number\n");
    scanf("%d",&n);
    original=n;

    while(n!=0){
        remainder=n%10;
        reverse=reverse*10+remainder;
        n=n/10;
    }
    if(reverse==original){
        printf("%d is palindrom number\n",original);
    }else{
        printf("%d is not a palindrom number\n",original);
    }
}