#include <stdio.h>
int main(){
    int i,positive=0,negative=0,zero=0;
    int a[10];
    printf("Enter 10 numbers:\n");
    for(i=0;i<10;i++){
        scanf("%d",&a[i]);
        if(a[i]>0){
            positive ++;
        }else if(a[i]<0){
            negative ++;
        }else{
            zero ++;
        }
    }
    printf("Total positive numbers:%d\n",positive);
    printf("Total negative numbers:%d\n",negative);
    printf("Total zero:%d\n",zero);
    return 0;
}