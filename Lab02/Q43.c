#include <stdio.h>
int main(){
    int i,sum=0;
    int a[10];
    printf("Enter ten number\n");
    for(i=0;i<10;i++){
        scanf("%d",&a[i]);
        sum +=a[i];
    }
    printf("sum of ten number is:%d",sum);
    return 0;
}