#include <stdio.h>
int main(){
    int a,b,c;
    printf("Enter the value of a and b\n");
    scanf("%d%d",&a,&b);
    printf("Value of a and b before swiching:a=%d,b=%d\n",a,b);
    c=a;
    a=b;
    b=c;
    printf("After swapping:a=%d,b=%d\n",a,b);
    return 0;
}