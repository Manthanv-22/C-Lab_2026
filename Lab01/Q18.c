#include <stdio.h>
int main(){
    int a,b,c,Max;
    printf("Enter a value of a,b and c\n");
    scanf("%d%d%d",&a,&b,&c);
    Max=(a>b ? (a>c?a:c) : (b>c?b:c));
    printf("max = %d\n",Max);
    return 0;

}