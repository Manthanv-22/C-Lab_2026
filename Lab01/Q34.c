#include <stdio.h>
int main(){
    int i,n;
    int a=0,b=1,c;
    printf("Enter the terms you required in febonaki series\n");
    scanf("%d",&n);

    printf("Febonaki series:\n");
    for(i=1;i<=n;i++){
        printf("%d\n",a);
        c=a+b;
        a=b;
        b=c;
    }
    return 0;
}