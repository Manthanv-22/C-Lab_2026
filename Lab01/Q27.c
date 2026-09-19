#include <stdio.h>
int main(){
    int n,isprime=1;
    printf("Enter a number n\n");
    scanf("%d",&n);

    if(n<=1){
        isprime=0;
    }else{
    for(int i=2;i*i<=n;i++){
        if(n%i==0){
            isprime=0;
            break;
        }
    }
}

    if(isprime){
        printf("%d is a prime number.\n",n);
    }else{
        printf("%d is not a prime number\n",n);
    }
    return 0;
}