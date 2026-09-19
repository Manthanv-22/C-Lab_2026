#include <stdio.h>
int main(){
    int n;
    printf("Enter a value of n that you need a table\n");
    scanf("%d",&n);

    for(int i=1; i<=10 ;i++){
    printf("table of %d is %d*%d=%d\n",n,n,i,n*i);
    }
    return 0;
}