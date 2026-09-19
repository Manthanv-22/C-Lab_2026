#include <stdio.h>
int main(){
    double x,y;
    int n;
    printf("Enter a value of x\n");
    scanf("%lf",&x);
    printf("Enter a value of n\n");
    scanf("%d",&n);

    if(n==1){
        y=1+x;
    }else if(n==2){
        y=1+x/n;
    }else if(n==3){
        y=1+x*x;
    }else if(n>3||n<1){
        y=1+n*x;
    }

    printf("value of y is %lf",y);
    return 0;
}