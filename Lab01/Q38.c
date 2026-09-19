#include <stdio.h>
int main(){
    int i,n;
    printf("Enter a number as long as you need series : ");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
    printf("%d\n",i*i);
    }return 0;
}