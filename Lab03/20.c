#include <stdio.h>
int prime(int x){
    int i;
    if(x<=1)
    return 0;
    for(i=2;i*i<=x;i++){
        if(x%i==0){
            return 0;
        }
    }
    return 1;
}
int main(){
    int result,n;
    printf("Enter the number n:\n");
    scanf("%d",&n);
    prime(n);
    result=prime(n);
    printf("%d",result);

    return 0;
}