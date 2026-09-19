#include <stdio.h>
int main(){
    int a,b,c;
    printf("Enter a value of a,b and c\n");
    scanf("%d%d%d",&a,&b,&c);
    if(a>=b && a>=c){
        printf("max value = %d\n",a);
    }
    else if(b>=a && b>=c){
        printf("max value = %d\n",b);
    }
    else{
        printf("max value = %d\n",c);
    }
    return 0;
}